#include <iostream>
#include <string>
#include <cstdlib> // For rand()
#include <ctime>   // For time()
#include <cmath>   // For abs()
using namespace std;

// Base Class
class Player {
protected:
    string name;
    int score;
    int position; // To track where the player is

public:
    Player(string n) : name(n), score(0), position(0) {}

    void move(int steps) {
        position += steps;
        cout << name << " moved to position " << position << "." << endl;
    }

    void displayScore() {
        cout << name << "'s Score: " << score << endl;
    }

    // Helper to check if a position contains treasure
    // Formula: 2N + 11. So, Pos >= 11 and (Pos - 11) must be divisible by 2 (even).
    // Simplifying: Pos must be >= 11 and an ODD number (since 2N is even, +11 makes it odd).
    bool isTreasureLocation(int pos) {
        if (pos >= 11 && (pos - 11) % 2 == 0) {
            return true;
        }
        return false;
    }
};

// Derived Class 1
class Adventurer : public Player {
public:
    Adventurer(string n) : Player(n) {}

    // Sequentially moves (handled by main loop usually, but here we check current pos)
    void searchTreasure() {
        cout << "Adventurer " << name << " is searching at position " << position << "..." << endl;
        if (isTreasureLocation(position)) {
            cout << ">>> TREASURE FOUND! +10 Points!" << endl;
            score += 10;
        } else {
            cout << "Nothing here." << endl;
        }
    }
};

// Derived Class 2
class Explorer : public Player {
public:
    Explorer(string n) : Player(n) {}

    // Random search behavior
    void moveToRandom() {
        int randomStep = (rand() % 20) + 1; // Random jump 1-20
        move(randomStep);
    }

    void scanArea() {
        cout << "Explorer " << name << " scans the area at " << position << "..." << endl;
        
        if (isTreasureLocation(position)) {
            cout << ">>> TREASURE FOUND! +50 Points!" << endl;
            score += 50; 
        } else {
            // Provide a hint: How far to nearest treasure?
            // Treasures are at 11, 13, 15...
            // If pos < 11, nearest is 11.
            // If pos >= 11, find nearest odd number >= 11.
            
            int target = 0;
            if (position < 11) {
                target = 11;
            } else {
                // If even, nearest odd is +1 or -1. Since 2N+11 are all odd numbers >= 11.
                // Actually 2N+11 means ALL odd numbers >= 11.
                // So if position is even, nearest is 1 step away.
                // If position is odd (and checked above already false?), wait.
                // isTreasureLocation checks (pos >= 11 && odd).
                // So failing means either < 11 OR even.
                
                if (position % 2 == 0) target = position + 1;
                else target = position + 2; // Should not happen easily if simplified logic holds, but safe fallback
            }
            
            int dist = abs(target - position);
            cout << "Hint: Heat signature detected " << dist << " steps away." << endl;
            score += 1; // Small points for scanning
        }
    }
};

int main() {
    srand(time(0));
    string playerName;
    int choice;
    int turns = 5;

    cout << "Welcome to the Treasure Hunt!" << endl;
    cout << "Enter your name: ";
    cin >> playerName;

    cout << "Choose your character:" << endl;
    cout << "1. Adventurer (Systematic Search)" << endl;
    cout << "2. Explorer (Random Search & Hints)" << endl;
    cin >> choice;

    if (choice == 1) {
        Adventurer p(playerName);
        // Systematic search: Move 1 step at a time (or sequential steps)
        // Let's start near the treasure zone to make it fun for 5 turns
        p.move(9); // Start at 9
        
        for (int i = 1; i <= turns; i++) {
            cout << "\n--- Turn " << i << " ---" << endl;
            p.move(1); // Step 1
            p.searchTreasure();
            p.displayScore();
        }
    } 
    else if (choice == 2) {
        Explorer p(playerName);
        
        for (int i = 1; i <= turns; i++) {
            cout << "\n--- Turn " << i << " ---" << endl;
            p.moveToRandom(); // Random jumps
            p.scanArea();
            p.displayScore();
        }
    } 
    else {
        cout << "Invalid choice." << endl;
    }

    cout << "\nGame Over!" << endl;
    return 0;
}
