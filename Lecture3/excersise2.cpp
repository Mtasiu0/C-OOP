#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. Fixed: 'Non-Fiction' contains a hyphen which is illegal in identifiers. Changed to 'NonFiction'.
    // 2. Fixed: Added missing semicolon ';' at the end of enum definition.
    enum genre {Fiction, NonFiction, Science, History, Fantasy};

    struct Book {
        string title;
        string author;
        genre genre; // This uses the enum defined above
        int yearpublished;
        bool isavailable;
    }; // 3. Fixed: Added missing semicolon ';' at the end of struct definition.

    Book books[5] = {
        {"Book1", "Author1", Fiction, 2022, true},
        {"Book2", "Author2", NonFiction, 2023, false}, // Updated to match corrected enum
        {"Book3", "Author3", Science, 2024, true},
        {"Book4", "Author4", History, 2025, false},
        {"Book5", "Author5", Fantasy, 2026, true}
    };

    // First usage of pointer
    Book *bookPtr = &books[0];
    cout << "--- Book 1 ---" << endl;
    cout << "Title: " << bookPtr->title << endl;
    cout << "Author: " << bookPtr->author << endl;
    cout << "Genre: " << bookPtr->genre << endl;
    cout << "Year Published: " << bookPtr->yearpublished << endl;
    cout << "Is Available: " << bookPtr->isavailable << endl;
    cout << endl;

    // Use usage of reference
    Book &bookRef = books[0];
    bookRef.isavailable = false;
    cout << "Updated Is Available (Book 1): " << bookRef.isavailable << endl;
    cout << endl;

    Book &bookRef2 = books[1];
    bookRef2.yearpublished = 2024;
    cout << "Updated Year Published (Book 2): " << bookRef2.yearpublished << endl;
    cout << endl;

    // 4. Fixed: 'bookPtr' was already declared. Removed 'Book *' to simply reassign the pointer.
    bookPtr = &books[2];
    cout << "--- Book 3 ---" << endl;
    cout << "Title: " << bookPtr->title << endl;
    cout << "Author: " << bookPtr->author << endl;
    cout << "Genre: " << bookPtr->genre << endl;
    cout << "Year Published: " << bookPtr->yearpublished << endl;
    cout << "Is Available: " << bookPtr->isavailable << endl;
    cout << endl;

    // 5. Fixed: Removed 'Book *' again to reassign.
    bookPtr = &books[4];
    cout << "--- Book 5 ---" << endl;
    cout << "Title: " << bookPtr->title << endl;
    cout << "Author: " << bookPtr->author << endl;
    cout << "Genre: " << bookPtr->genre << endl;
    cout << "Year Published: " << bookPtr->yearpublished << endl;
    cout << "Is Available: " << bookPtr->isavailable << endl;

    return 0;
}