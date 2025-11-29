// 6.1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;

// Function Prototypes

void getLength_Width(double& length, double& width);

/**
 Calculate the perimeter of a rectangle given its length and width.
 */

double calcPerimeter(double length, double width);

/**
 Calculate the area of a rectangle given its length and width.
 */

double calcArea(double length, double width);

/**
 Display the perimeter and area of a rectangle.
 */
void displayProperties(double perimeter, double area);


// Main Function

int main() {
    double length, width, perimeter, area;
    char repeatChoice;

    cout << "Rectangle Properties Calculator" << endl;
    // Set output to two decimal places for doubles
    cout << fixed << setprecision(2);

    do {
        // Get and validate input
        getLength_Width(length, width);

        // Calculate perimeter and area
        perimeter = calcPerimeter(length, width);
        area = calcArea(length, width);

        // Display results
        displayProperties(perimeter, area);

        // Ask user to repeat
        cout << "\nDo you want to process another rectangle? (Y/N): ";
        cin >> repeatChoice;

        // Clear input buffer for next iteration
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;

    } while (repeatChoice == 'Y' || repeatChoice == 'y');

    cout << "Thank you for using the calculator. Goodbye!" << endl;

    return 0;
}


// Function Definitions

void getLength_Width(double& length, double& width) {
    bool inputValid = false;

    while (!inputValid) {
        cout << "Enter the length of the rectangle (must be positive): ";
        if (!(cin >> length)) {
            cout << "Invalid input. Please enter a numerical value." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            continue;
        }

        cout << "Enter the width of the rectangle (must be positive): ";
        if (!(cin >> width)) {
            cout << "Invalid input. Please enter a numerical value." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // Check for positive values
        if (length > 0.0 && width > 0.0) {
            inputValid = true;
        }
        else {
            cout << "Error: Length and width must both be greater than zero." << endl;
        }
    }
}

double calcPerimeter(double length, double width) {
    return 2 * (length + width);
}

double calcArea(double length, double width) {
    return length * width;
}

void displayProperties(double perimeter, double area) {
    cout << "\n--- Results ---" << endl;
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area:      " << area << endl;
    cout << "---------------" << endl;
}