// project 6-1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

// Function prototypes
double getDimension(const std::string& dimensionName);
double calculatePerimeter(double length, double width);
double calculateArea(double length, double width);
void displayResults(double length, double width, double perimeter, double area);

int main() {
    char choice;
    do {
        double length = getDimension("length");
        double width = getDimension("width");

        double perimeter = calculatePerimeter(length, width);
        double area = calculateArea(length, width);

        displayResults(length, width, perimeter, area);

        std::cout << "Process another rectangle? (y/n): ";
        std::cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}

// Function to get a valid dimension (length or width) from the user
double getDimension(const std::string& dimensionName) {
    double value;
    do {
        std::cout << "Enter the " << dimensionName << " of the rectangle: ";
        std::cin >> value;
        if (value < 0) {
            std::cout << "Invalid input: " << dimensionName << " cannot be negative. Please try again." << std::endl;
        }
    } while (value < 0);
    return value;
}

// Function to calculate the perimeter of a rectangle
double calculatePerimeter(double length, double width) {
    return 2 * (length + width);
}

// Function to calculate the area of a rectangle
double calculateArea(double length, double width) {
    return length * width;
}

// Function to display the results
void displayResults(double length, double width, double perimeter, double area) {
    std::cout << "\n--- Rectangle Details ---" << std::endl;
    std::cout << "Length: " << length << std::endl;
    std::cout << "Width: " << width << std::endl;
    std::cout << "Perimeter: " << perimeter << std::endl;
    std::cout << "Area: " << area << std::endl;
    std::cout << "-------------------------" << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
