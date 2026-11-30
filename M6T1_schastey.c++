// CSC 134
// Basic Arrays
// Caeley
// 11/30/26

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Function prototypes
void part1();
void part2();

int main() {
    cout << "=== M6T1: Car Count Tracker ===" << endl << endl;
    
    part1();
    cout << endl << "----------------------------------" << endl << endl;
    part2();
    
    return 0;
}

// Part 1: Loop only, no arrays
void part1() {
    const int DAYS = 5;
    int carsToday = 0;
    int totalCars = 0;
    double average = 0.0;

    cout << "--- Part 1: Loop Only (No Arrays) ---" << endl;
    cout << "Enter the number of cars passing the site each day:" << endl;

    for (int i = 1; i <= DAYS; i++) {
        cout << "Day " << i << ": ";
        cin >> carsToday;
        totalCars += carsToday;
    }

    average = static_cast<double>(totalCars) / DAYS;

    cout << fixed << setprecision(2);
    cout << "\nTotal cars for the week: " << totalCars << endl;
    cout << "Average cars per day: " << average << endl;
}

// Part 2: Parallel arrays to store daily values + ASCII bar chart
void part2() {
    const int DAYS = 5;
    string dayNames[DAYS] = {"Mon", "Tue", "Wed", "Thu", "Fri"};
    int cars[DAYS];
    int totalCars = 0;
    double average = 0.0;

    cout << "--- Part 2: Using Arrays & ASCII Graph ---" << endl;
    cout << "Enter the number of cars passing the site each day:" << endl;

    // Input loop
    for (int i = 0; i < DAYS; i++) {
        cout << dayNames[i] << ": ";
        cin >> cars[i];
        totalCars += cars[i];
    }

    average = static_cast<double>(totalCars) / DAYS;

    // Display summary
    cout << fixed << setprecision(2);
    cout << "\nTotal cars for the week: " << totalCars << endl;
    cout << "Average cars per day: " << average << endl;

    // Print full week's data and ASCII bar chart
    // (1 asterisk = 10 cars; adjust the divisor if your test numbers are smaller/larger)
    cout << "\nWeekly Traffic Graph (Each '*' = 10 cars):" << endl;
    for (int i = 0; i < DAYS; i++) {
        cout << setw(4) << left << dayNames[i] << " (" << setw(3) << right << cars[i] << "): ";
        
        int stars = cars[i] / 10; 
        for (int s = 0; s < stars; s++) {
            cout << "*";
        }
        cout << endl;
    }
}