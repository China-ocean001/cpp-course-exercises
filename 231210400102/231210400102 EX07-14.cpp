#include <iostream>
#include <vector>

using namespace std;

int main() {
    const int MAX_LIMIT = 20; // Maximum number of inputs
    const int LOWER_LIMIT = 10; // Minimum valid value
    const int UPPER_LIMIT = 100; // Maximum valid value

    vector<int> uniqueNumbers; // Vector to store unique valid numbers

    cout << "Please enter numbers (between 10 and 100, up to 20 numbers):" << endl;

    for (int i = 0; i < MAX_LIMIT; ++i) {
        int userInput; // Variable to hold user input
        cin >> userInput;

        // Validate the input range
        if (userInput < LOWER_LIMIT || userInput > UPPER_LIMIT) {
            cout << "Error: Please enter a valid number." << endl;
            --i; // Decrement 'i' to allow re-entry
            continue; // Skip to the next iteration
        }

        // Check for duplicates in the uniqueNumbers vector
        bool isDuplicate = false;
        for (const int &num : uniqueNumbers) {
            if (num == userInput) {
                isDuplicate = true; // Found a duplicate
                break; // Exit the loop
            }
        }

        // If the number is unique, add it to the vector
        if (!isDuplicate) {
            uniqueNumbers.push_back(userInput); // Add the unique number
        }
    }

    // Display the unique numbers entered by the user
    cout << "The unique numbers you entered are:" << endl;
    for (const int &num : uniqueNumbers) {
        cout << num << " "; // Print each unique number
    }

    cout << endl; // New line after output
    return 0; // End of the program
}

