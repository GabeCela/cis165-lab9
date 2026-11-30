#include <iostream>

using namespace std;

int main() {
    const int SENTINEL = -99;
    int number;

    // Initial read to check the first input
    cout << "Enter a series of integers (-99 to quit): ";
    cin >> number;

    // Manage the case where the sentinel is entered first
    if (number == SENTINEL) {
        cout << "No data values were entered." << endl;
        return 0;
    }

    // Set largest and smallest from the first actual value
    int largest = number;
    int smallest = number;

    // Loop until the sentinel is entered
    while (number != SENTINEL) {
        if (number > largest) {
            largest = number;
        }
        if (number < smallest) {
            smallest = number;
        }

        cin >> number;
    }

    // Display results 
    cout << "Largest value: " << largest << endl;
    cout << "Smallest value: " << smallest << endl;

    return 0;
}
