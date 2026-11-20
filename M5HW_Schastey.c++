// CSC 134 - M5HW1 Gold Tier
// Caeley Schastey 
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

// Function Prototypes for Questions 1-5
void question1(); // Average Rainfall
void question2(); // Block Volume
void question3(); // Roman Numeral Converter
void question4(); // Geometry Calculator
void question5(); // Distance Traveled

// Helper function to clear invalid non-numeric input
void clearBadInput();

int main() {
    int choice = 0;

    // Question 6: Main Menu Loop
    while (choice != 6) {
        cout << "\n========================================\n";
        cout << "           CSC 134 - M5HW1 Menu         \n";
        cout << "========================================\n";
        cout << "1. Average Rainfall\n";
        cout << "2. Hyperrectangle (Block) Volume\n";
        cout << "3. Roman Numeral Converter\n";
        cout << "4. Geometry Calculator\n";
        cout << "5. Distance Traveled\n";
        cout << "6. Exit\n";
        cout << "----------------------------------------\n";
        cout << "Enter your choice (1-6): ";

        if (!(cin >> choice)) {
            clearBadInput();
            cout << "Invalid input. Please enter a number between 1 and 6.\n";
            continue;
        }

        switch (choice) {
            case 1:
                question1();
                break;
            case 2:
                question2();
                break;
            case 3:
                question3();
                break;
            case 4:
                question4();
                break;
            case 5:
                question5();
                break;
            case 6:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Error: Valid choices are 1 through 6. Please try again.\n";
        }
    }

    return 0;
}

// Helper function to prevent infinite loops on non-numeric input
void clearBadInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// ============================================================================
// Question 1: Average Rainfall
// ============================================================================
void question1() {
    string month1, month2, month3;
    double rain1, rain2, rain3;

    cout << "\n--- Average Rainfall ---\n";
    cout << "Enter month: ";
    cin >> month1;
    cout << "Enter rainfall for " << month1 << ": ";
    while (!(cin >> rain1) || rain1 < 0) {
        clearBadInput();
        cout << "Rainfall cannot be negative. Enter rainfall for " << month1 << ": ";
    }

    cout << "Enter month: ";
    cin >> month2;
    cout << "Enter rainfall for " << month2 << ": ";
    while (!(cin >> rain2) || rain2 < 0) {
        clearBadInput();
        cout << "Rainfall cannot be negative. Enter rainfall for " << month2 << ": ";
    }

    cout << "Enter month: ";
    cin >> month3;
    cout << "Enter rainfall for " << month3 << ": ";
    while (!(cin >> rain3) || rain3 < 0) {
        clearBadInput();
        cout << "Rainfall cannot be negative. Enter rainfall for " << month3 << ": ";
    }

    double average = (rain1 + rain2 + rain3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "The average rainfall for " << month1 << ", " << month2
         << ", and " << month3 << " is " << average << " inches.\n";
}

// ============================================================================
// Question 2: Volume of a Three-Dimensional Hyperrectangle (Block)
// ============================================================================
void question2() {
    double width, length, height;

    cout << "\n--- Block Volume Calculator ---\n";
    cout << "Enter width: ";
    while (!(cin >> width) || width <= 0) {
        clearBadInput();
        cout << "Error: Side must be greater than zero. Enter width: ";
    }

    cout << "Enter length: ";
    while (!(cin >> length) || length <= 0) {
        clearBadInput();
        cout << "Error: Side must be greater than zero. Enter length: ";
    }

    cout << "Enter height: ";
    while (!(cin >> height) || height <= 0) {
        clearBadInput();
        cout << "Error: Side must be greater than zero. Enter height: ";
    }

    double volume = width * length * height;
    cout << "The volume of the block is " << volume << ".\n";
}

// ============================================================================
// Question 3: Roman Numeral Converter
// ============================================================================
void question3() {
    int number;

    cout << "\n--- Roman Numeral Converter ---\n";
    cout << "Enter a number (1-10): ";
    while (!(cin >> number) || number < 1 || number > 10) {
        clearBadInput();
        cout << "Error: Number must be between 1 and 10. Enter a number (1-10): ";
    }

    string roman;
    switch (number) {
        case 1:  roman = "I";    break;
        case 2:  roman = "II";   break;
        case 3:  roman = "III";  break;
        case 4:  roman = "IV";   break;
        case 5:  roman = "V";    break;
        case 6:  roman = "VI";   break;
        case 7:  roman = "VII";  break;
        case 8:  roman = "VIII"; break;
        case 9:  roman = "IX";   break;
        case 10: roman = "X";    break;
    }

    cout << "The Roman numeral version of " << number << " is " << roman << ".\n";
}

// ============================================================================
// Question 4: Geometry Calculator
// ============================================================================
void question4() {
    const double PI = 3.14159;
    int geoChoice;

    cout << "\nGeometry Calculator\n";
    cout << "1. Calculate the Area of a Circle\n";
    cout << "2. Calculate the Area of a Rectangle\n";
    cout << "3. Calculate the Area of a Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";

    if (!(cin >> geoChoice) || geoChoice < 1 || geoChoice > 4) {
        clearBadInput();
        cout << "The valid choices are 1 through 4. Run the program again and select one of those.\n";
        return;
    }

    if (geoChoice == 1) {
        double radius;
        cout << "Enter the circle's radius: ";
        if (!(cin >> radius) || radius < 0) {
            clearBadInput();
            cout << "The radius cannot be less than zero.\n";
            return;
        }
        double area = PI * radius * radius;
        cout << "The area is " << area << "\n";
    } 
    else if (geoChoice == 2) {
        double length, width;
        cout << "Enter the rectangle's length: ";
        if (!(cin >> length) || length < 0) {
            clearBadInput();
            cout << "The length cannot be less than zero.\n";
            return;
        }
        cout << "Enter the rectangle's width: ";
        if (!(cin >> width) || width < 0) {
            clearBadInput();
            cout << "The width cannot be less than zero.\n";
            return;
        }
        double area = length * width;
        cout << "The area is " << area << "\n";
    } 
    else if (geoChoice == 3) {
        double base, height;
        cout << "Enter the triangle's base: ";
        if (!(cin >> base) || base < 0) {
            clearBadInput();
            cout << "Only enter positive values for base and height.\n";
            return;
        }
        cout << "Enter the triangle's height: ";
        if (!(cin >> height) || height < 0) {
            clearBadInput();
            cout << "Only enter positive values for base and height.\n";
            return;
        }
        double area = base * height * 0.5;
        cout << "The area is " << area << "\n";
    } 
    else if (geoChoice == 4) {
        cout << "Returning to main menu...\n";
    }
}

// ============================================================================
// Question 5: Distance Traveled
// ============================================================================
void question5() {
    double speed;
    int hours;

    cout << "\n--- Distance Traveled ---\n";
    cout << "What is the speed of the vehicle in mph? ";
    while (!(cin >> speed) || speed < 0) {
        clearBadInput();
        cout << "Speed cannot be negative. What is the speed of the vehicle in mph? ";
    }

    cout << "How many hours has it traveled? ";
    while (!(cin >> hours) || hours < 1) {
        clearBadInput();
        cout << "Hours traveled must be at least 1. How many hours has it traveled? ";
    }

    cout << "\nHour   Distance Traveled\n";
    cout << "------------------------\n";
    for (int hour = 1; hour <= hours; hour++) {
        double distance = speed * hour;
        cout << left << setw(7) << hour << distance << "\n";
    }
}