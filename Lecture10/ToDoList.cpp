#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

// Structure to represent a single task
struct Task {
    string description;
    bool isCompleted;

    // Constructor for convenience
    Task(string desc) : description(desc), isCompleted(false) {}
};

// Function prototypes
void displayMenu();
void addTask(vector<Task>& tasks);
void viewTasks(const vector<Task>& tasks);
void markComplete(vector<Task>& tasks);
void deleteTask(vector<Task>& tasks);

int main() {
    vector<Task> tasks; // Vector to store the list of tasks
    int choice;

    while (true) {
        displayMenu();
        if (!(cin >> choice)) {
            // Handle non-integer input to prevent infinite loops
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markComplete(tasks);
                break;
            case 4:
                deleteTask(tasks);
                break;
            case 5:
                cout << "Exiting... Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid option. Please try again." << endl;
        }
    }
    return 0;
}

void displayMenu() {
    cout << "\n===============================" << endl;
    cout << "   Welcome to the To-Do List App!" << endl;
    cout << "===============================" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View Tasks" << endl;
    cout << "3. Mark Task as Complete" << endl;
    cout << "4. Delete Task" << endl;
    cout << "5. Exit" << endl;
    cout << "Choose an option: ";
}

void addTask(vector<Task>& tasks) {
    string desc;
    cout << "Enter task description: ";
    cin >> ws; // Consume any leading whitespace
    getline(cin, desc);
    
    // Add the new task to the end of the vector
    tasks.emplace_back(desc);
    cout << "Task added successfully!" << endl;
}

void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks in the list." << endl;
        return;
    }
    cout << "\nTasks:" << endl;
    for (size_t i = 0; i < tasks.size(); ++i) {
        // Display index (1-based), description, and status
        cout << (i + 1) << ". " << tasks[i].description 
             << " [" << (tasks[i].isCompleted ? "Completed" : "Pending") << "]" << endl;
    }
}

void markComplete(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks to mark." << endl;
        return;
    }
    
    // Show tasks first so user knows the numbers
    viewTasks(tasks);
    
    int taskNum;
    cout << "Enter task number to mark as complete: ";
    cin >> taskNum;

    // Validate input index
    if (cin.fail() || taskNum < 1 || taskNum > static_cast<int>(tasks.size())) {
        cout << "Invalid task number." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    // Update status (Adjust for 0-based index)
    tasks[taskNum - 1].isCompleted = true;
    cout << "Task marked as complete!" << endl;
}

void deleteTask(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks to delete." << endl;
        return;
    }
    
    viewTasks(tasks);
    
    int taskNum;
    cout << "Enter task number to delete: ";
    cin >> taskNum;

    if (cin.fail() || taskNum < 1 || taskNum > static_cast<int>(tasks.size())) {
        cout << "Invalid task number." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    // Erase element from vector
    tasks.erase(tasks.begin() + (taskNum - 1));
    cout << "Task deleted successfully!" << endl;
}
