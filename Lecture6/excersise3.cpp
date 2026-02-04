#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time() to seed random number generator
using namespace std;

// 1. Function to swap elements using pass-by-reference
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// 2. Function to shuffle the array
void shuffleArray(int arr[], int size) {
    // 3. Use random indexes for shuffling
    // We repeat the swap process 'size' times to ensure a good shuffle
    for (int i = 0; i < size; i++) {
        // Generate two random indices between 0 and size-1
        int index1 = rand() % size;
        int index2 = rand() % size;

        // Swap elements at these random indices
        swap(arr[index1], arr[index2]);
    }
}

// Helper function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Seed the random number generator so we get different results each run
    srand(time(0));

    // 4. Test the program
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    cout << "Array before shuffling: ";
    printArray(numbers, size);

    // Shuffle the array
    shuffleArray(numbers, size);

    cout << "Array after shuffling:  ";
    printArray(numbers, size);

    return 0;
}
