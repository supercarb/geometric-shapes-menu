/*
 * Program: Geometric Shapes Menu
 * Description: Menu-driven PROCEDURAL program that computes the perimeter
 *              and area of various geometric shapes:
 *                1. Rectangle
 *                2. Circle
 *                3. Triangle
 *                4. Polygon with any number of sides (Extra Credit)
 *                5. Exit
 *
 *              Outputs the shape chosen, dimensions entered, perimeter,
 *              and area for each selection.
 *
 * IMPORTANT: This is a PROCEDURAL program.
 *            No classes, structs, or object-oriented techniques are used.
 */

#include <iostream>
#include <iomanip>
#include <cmath>     // sqrt(), pow(), cos()
using namespace std;

// Named constant for pi
const double PI = 3.14159265358979;

// ---- Function Prototypes ----
void displayMenu();
void rectangle();
void circle();
void triangle();
void polygon();
double getPositiveDouble(const string& prompt);

// ---- Main ----
int main()
{
    int choice;

    cout << "Geometric Shapes Calculator" << endl;
    cout << "===========================" << endl;

    do
    {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        // Validate menu selection
        while (choice < 1 || choice > 5)
        {
            cout << "Invalid choice. Enter 1-5: ";
            cin >> choice;
        }

        switch (choice)
        {
            case 1: rectangle(); break;
            case 2: circle();    break;
            case 3: triangle();  break;
            case 4: polygon();   break;
            case 5: cout << endl << "Exiting program. Goodbye!" << endl; break;
        }

        if (choice != 5)
            cout << endl;

    } while (choice != 5);

    return 0;
}

// Displays the main menu
void displayMenu()
{
    cout << endl;
    cout << "--- Menu ---" << endl;
    cout << "1. Perimeter and Area of a Rectangle" << endl;
    cout << "2. Perimeter and Area of a Circle"    << endl;
    cout << "3. Perimeter and Area of a Triangle"  << endl;
    cout << "4. Area of a Polygon (Extra Credit)"  << endl;
    cout << "5. Exit"                              << endl;
}

// Helper: repeatedly prompts until a positive double is entered
double getPositiveDouble(const string& prompt)
{
    double value;
    cout << prompt;
    cin >> value;
    while (value <= 0)
    {
        cout << "Value must be positive. Re-enter: ";
        cin >> value;
    }
    return value;
}

// Calculates and displays rectangle perimeter and area
void rectangle()
{
    cout << endl << "-- Rectangle --" << endl;
    double length = getPositiveDouble("Enter length: ");
    double width  = getPositiveDouble("Enter width:  ");

    double perimeter = 2 * (length + width);
    double area      = length * width;

    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Shape:     Rectangle"       << endl;
    cout << "Length:    " << length      << endl;
    cout << "Width:     " << width       << endl;
    cout << "Perimeter: " << perimeter   << endl;
    cout << "Area:      " << area        << endl;
}

// Calculates and displays circle perimeter (circumference) and area
void circle()
{
    cout << endl << "-- Circle --" << endl;
    double radius = getPositiveDouble("Enter radius: ");

    double circumference = 2 * PI * radius;
    double area          = PI * radius * radius;

    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Shape:         Circle"         << endl;
    cout << "Radius:        " << radius      << endl;
    cout << "Circumference: " << circumference << endl;
    cout << "Area:          " << area        << endl;
}

// Calculates and displays triangle perimeter and area
// Uses Heron's formula for area given three sides
void triangle()
{
    cout << endl << "-- Triangle --" << endl;
    double a = getPositiveDouble("Enter side 1: ");
    double b = getPositiveDouble("Enter side 2: ");
    double c = getPositiveDouble("Enter side 3: ");

    // Validate triangle inequality
    while (a + b <= c || a + c <= b || b + c <= a)
    {
        cout << "Those sides do not form a valid triangle. Re-enter." << endl;
        a = getPositiveDouble("Enter side 1: ");
        b = getPositiveDouble("Enter side 2: ");
        c = getPositiveDouble("Enter side 3: ");
    }

    double perimeter = a + b + c;

    // Heron's formula: area = sqrt(s*(s-a)*(s-b)*(s-c)), s = semi-perimeter
    double s    = perimeter / 2.0;
    double area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Shape:     Triangle"     << endl;
    cout << "Side 1:    " << a        << endl;
    cout << "Side 2:    " << b        << endl;
    cout << "Side 3:    " << c        << endl;
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area:      " << area      << endl;
}

// EXTRA CREDIT: Calculates and displays the area of a regular polygon
// Formula: area = (n * s^2) / (4 * tan(PI/n))   where n=sides, s=side length
void polygon()
{
    cout << endl << "-- Regular Polygon (Extra Credit) --" << endl;

    // Get number of sides (minimum 3)
    int sides;
    cout << "Enter number of sides (min 3): ";
    cin >> sides;
    while (sides < 3)
    {
        cout << "A polygon must have at least 3 sides. Re-enter: ";
        cin >> sides;
    }

    double sideLength = getPositiveDouble("Enter the length of one side: ");

    // Perimeter of a regular polygon
    double perimeter = sides * sideLength;

    // Area of a regular polygon
    double area = (sides * sideLength * sideLength) /
                  (4.0 * tan(PI / sides));

    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Shape:       Regular Polygon"  << endl;
    cout << "Sides:       " << sides        << endl;
    cout << "Side Length: " << sideLength   << endl;
    cout << "Perimeter:   " << perimeter    << endl;
    cout << "Area:        " << area         << endl;
}
