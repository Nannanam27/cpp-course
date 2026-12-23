#include <iostream>
using namespace std;
/*
    Name: Nam
    Lab No: 2 
    Question No: 5
    file: pyramid-of-stars.cpp
    Date: 
*/
int main() {
    // Number of rows in the pyramid 
    // task 1 Get the number of rows from the user
    int rows {};
    cout << "Pyramid of stars:" << endl;
    cout << "How many rows? ";
    cin >> rows; 
    // task 2 Print the pyramid of stars based on the number of rows

    /* algorithms:
        1. Loop through each row from 1 to the number of rows.
        2. For each row, print spaces before the asterisks. 
        To calculate the number of spaces, subtract the current row number from the total number of rows.
        3. Print the asterisks for the current row. The number of asterisks is 2 * current row number - 1.
        4. Move to the next line after printing each row.
    */
    
    cout << "Printing pyramid with " << rows << " rows:" << endl;
    // Loop for each row
    for (int i = 1; i <= rows; ++i) {
        // Loop for printing spaces before asterisks
        for (int j = 1; j <= rows - i; ++j) {
            cout << " ";
        }

        // Loop for printing asterisks in each row
        for (int k = 1; k <= 2 * i - 1; ++k) {
            cout << "*";
        }
    cout << endl;  // Move to next line after each row
  }

  return 0;
}