/*
    Name: Intuch Choojaroenchaikit
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 22/12/26
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to
   double stoi() is similar to int() in Python. stod() is similar to float() in
   Python.
*/
#include <iostream>
#include <string>
using namespace std;
// function declarations
string input(string prompt);
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {

  // task 1 bring the menu functionality from menu.cpp and modify it to use
  // functions
  // const double PI{3.14159};

  int choice;

  double radius;
  double length;
  double width;
  double base;
  double height;
  double area;

  cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";

  do {
    // cout << "\nyour choice ";
    // cin >> choice;
    choice = stoi(input("\nyour choice "));

    switch (choice) {
    case 1:
      // cout << "Enter the radius of the circle: ";
      // cin >> radius;
      radius = stod(input("Enter the radius of the circle: "));
      // area = PI * radius * radius;
      area = areaCircle(radius);
      cout << "The area of the circle with radius " << radius << " is " << area;
      break;
    case 2:
      // cout << "Enter the length of the rectangle: ";
      // cin >> length;
      length = stod(input("Enter the length of the rectangle: "));
      // cout << "Enter the width of the rectangle: ";
      // cin >> width;
      width = stod(input("Enter the width of the rectangle: "));
      // area = length * width;
      area = areaRectangle(length, width);
      cout << "The area of the rectangle with length " << length
           << " and width " << width << " is " << area;
      break;
    case 3:
      // cout << "Enter the base of the triangle: ";
      // cin >> base;
      base = stod(input("Enter the base of the triangle: "));
      // cout << "Enter the height of the triangle: ";
      // cin >> height;
      height = stod(input("Enter the height of the triangle: "));
      // area = 0.5 * base * height;
      area = areaTriangle(base, height);
      cout << "The area of the triangle with the base " << base
           << " and height " << height << " is " << area;
      break;
    case 0:
      cout << "Exiting the program.";
      break;
    default:
      cout << "Invalid choice. Please try again.";
      break;
    }
  } while (choice != 0);

  return 0;
}
string input(string prompt) {
  // Function to get input from the user with a prompt message
  // Display the prompt and get input from the user
  // Return the input value as a string
  string value;
  cout << prompt;
  getline(cin, value); // Get the input from the user as a string
  return value;
}
float areaCircle(double radius) {
  // Function to calculate the area of a circle given its radius
  // task 2 Calculate the area of the circle using the formula PI * radius *
  // radius Return the calculated area of the circle
  const double PI{3.14159};
  float area = PI * radius * radius;
  return area;
}
float areaRectangle(double length, double width) {
  // Function to calculate the area of a rectangle given its length and width
  // task 3 Calculate the area of the rectangle using the formula length * width
  // Return the calculated area of the rectangle
  float area = length * width;
  return area;
}
float areaTriangle(double base, double height) {
  // Function to calculate the area of a triangle given its base and height
  // task 4 Calculate the area of the triangle using the formula 0.5 * base *
  // height Return the calculated area of the triangle
  float area = 0.5 * base * height;
  return area;
}
