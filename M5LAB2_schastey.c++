#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes
double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);

int main() {
    double length; // To hold the rectangle's length
    double width;  // To hold the rectangle's width
    double area;   // To hold the rectangle's area

    // Get the rectangle's length
    length = getLength();

    // Get the rectangle's width
    width = getWidth();

    // Get the rectangle's area
    area = getArea(length, width);

    // Display the rectangle's data
    displayData(length, width, area);

    return 0;
}

// Asks the user to enter a rectangle's length and returns it as a double
double getLength() {
    double length;
    cout << "Enter the rectangle's length: ";
    cin >> length;
    return length;
}

// Asks the user to enter a rectangle's width and returns it as a double
double getWidth() {
    double width;
    cout << "Enter the rectangle's width: ";
    cin >> width;
    return width;
}

// Takes length and width, calculates the area, and returns it as a double
double getArea(double length, double width) {
    return length * width;
}

// Displays length, width, and area in well-formatted output
void displayData(double length, double width, double area) {
    cout << fixed << setprecision(2);
    cout << "\n--- Rectangle Data ---\n";
    cout << "Length: " << length << endl;
    cout << "Width:  " << width << endl;
    cout << "Area:   " << area << endl;
}