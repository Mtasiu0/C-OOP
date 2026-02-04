#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    // Constructor with default values
    Rectangle(double l = 1.0, double w = 1.0) : length(l), width(w) {}

    // Member Function: calculateArea
    // Note: The prompt asks for default values for length and width in calculateArea,
    // which implies it might want to calculate area based on parameters OR current state.
    // However, usually calculateArea() uses the object's state. 
    // If the prompt means "The method should allow default values for length and width" 
    // it likely refers to the constructor or an overloaded/flexible method.
    // Given the "updateDimensions" requirement later, calculateArea typically operates on member variables.
    // Let's implement it to return the area of the current object.
    double calculateArea() const {
        return length * width;
    }

    // Member Function: updateDimensions 
    // "Update the rectangle’s dimensions using reference parameters."
    // This is slightly ambiguous. It usually means:
    // variables passed TO the function update the class members? 
    // OR class members update the variables passed in?
    // "allow the updated values to reflect outside the function" implies:
    // The function might take NEW dimensions and update the class, 
    // OR it takes references to external variables and updates THEM with class values.
    // But usually "updateDimensions" implies changing the OBJECT'S dimensions.
    // Let's interpret "reference parameters" to mean we pass new values in by reference 
    // (efficient for large types, standard for int/double) 
    // OR more likely: The user might want to input new dimensions and have them stored.
    // Let's stick to the most logical OOP interpretation: Set new values. 
    // But the "reflect outside" wording suggests the prompt might mean: 
    // "pass variables to this function, the function changes them, and potentially the class too?"
    // Let's implement a standard setter that takes values by reference for efficiency/compliance.
    void updateDimensions(const double& newLength, const double& newWidth) {
        length = newLength;
        width = newWidth;
    }

    // Static Member Function: compareAreas
    static void compareAreas(Rectangle& r1, Rectangle& r2) {
        double area1 = r1.calculateArea();
        double area2 = r2.calculateArea();

        if (area1 > area2) {
            cout << "Rectangle 1 has a larger area." << endl;
        } else if (area2 > area1) {
            cout << "Rectangle 2 has a larger area." << endl;
        } else {
            cout << "Both rectangles have the same area." << endl;
        }
    }
    
    // Getters for display purposes
    double getLength() const { return length; }
    double getWidth() const { return width; }
};

int main() {
    // 1. Create two rectangle objects (defaults will be 1.0, 1.0)
    Rectangle rect1;
    Rectangle rect2;

    // 2. Display their default area
    cout << "--- Default State ---" << endl;
    cout << "Rectangle 1 Area: " << rect1.calculateArea() << endl;
    cout << "Rectangle 2 Area: " << rect2.calculateArea() << endl;

    // 3. Update their dimensions
    double l1, w1, l2, w2;
    cout << "\n--- Update Dimensions ---" << endl;
    
    cout << "Enter new length and width for Rectangle 1: ";
    cin >> l1 >> w1;
    rect1.updateDimensions(l1, w1);

    cout << "Enter new length and width for Rectangle 2: ";
    cin >> l2 >> w2;
    rect2.updateDimensions(l2, w2);

    // 4. Recalculate and display their updated area
    cout << "\n--- Updated State ---" << endl;
    cout << "Rectangle 1 Area (" << rect1.getLength() << "x" << rect1.getWidth() << "): " << rect1.calculateArea() << endl;
    cout << "Rectangle 2 Area (" << rect2.getLength() << "x" << rect2.getWidth() << "): " << rect2.calculateArea() << endl;

    // 5. Compare areas
    cout << "\n--- Comparison ---" << endl;
    Rectangle::compareAreas(rect1, rect2);

    return 0;
}
