#include <iostream>
using namespace std;
/*
    Name: Intuch Choojaroenchaikit
    Lab No: 2
    Question No: 5
    file: pyramid-of-stars.cpp
    Date: 22/12/26
*/
int main() {
  // Number of rows in the pyramid
  // task 1 Get the number of rows from the user
  int num_rows{};
  cout << "Enter the number of row ";
  cin >> num_rows;
  // task 2 Print the pyramid of stars based on the number of rows
  for (int row = 1; row <= num_rows; ++row) {

    for (int space = 1; space <= num_rows - row; ++space) {
      std::cout << " ";
    }

    for (int star = 1; star <= 2 * row - 1; ++star) {
      std::cout << "*";
    }

    std::cout << '\n';
  }

  /* algorithms:
      1. Loop through each row from 1 to the number of rows.
      2. For each row, print spaces before the asterisks.
      To calculate the number of spaces, subtract the current row number
     from the total number of rows.
      3. Print the asterisks for the current row. The number of asterisks is
     2 * current row number - 1.
      4. Move to the next line after printing each row.
  */

  return 0;
}
