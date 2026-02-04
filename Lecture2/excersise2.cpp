#include <iostream>
using namespace std;

int main() {
    int workoutDuration = 45;
    double caloriesPerMinute = 5.5;
    
    double totalCalories = workoutDuration * caloriesPerMinute;
    int totalCaloriesInt = static_cast<int>(totalCalories);
    cout << "Workout Duration: " << workoutDuration << endl;
    cout << "Calories Per Minute: " << caloriesPerMinute << endl;
    cout << "Total Calories Burned: " << totalCaloriesInt << endl;
    
    return 0;
}