/**
 * @file Lab2_username.cpp
 * @author Your Name
 * @date 2026-01-29
 * @brief A program to calculate the perimeter of a rectangle from user input.
 */

#include <iostream>
using namespace std;

int main() {
    double length;
    double width;
    double perimeter;

    cout << "This application will calculate the perimeter of a rectangle." << endl;
    cout << endl;

    cout << "Please enter the length of the rectangle: ";
    cin >> length;

    cout << "Please enter the width of the rectangle: ";
    cin >> width;

    perimeter = 2 * (length + width);

    cout << "The perimeter of the rectangle is: " << perimeter << endl;

    return 0;
}
