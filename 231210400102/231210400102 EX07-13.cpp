#include <iostream>
using namespace std;
int main() {
    const int max_size = 20;
    const int min_value = 10; // Corrected spelling
    const int max_value = 100; // Corrected spelling
    int numbers[max_size];
    int a = 0; // Used to track the number of valid inputs
    cout << "Please enter 20 numbers (between 10 and 100):" << endl;
    for (int i = 0; i < max_size; ++i) {
        int input;
        cin >> input;
        if (input < min_value || input > max_value) {
            cout << "Invalid number. Please enter a number between 10 and 100." << endl;
            --i;
            continue;
        }
        bool isDuplicate = false;
        for (int j = 0; j < a; ++j) { // Use 'a' instead of 'count'
            if (numbers[j] == input) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            numbers[a] = input;
            a++;
        }
    }
    cout << "Unique numbers entered:" << endl;
    for (int i = 0; i < a; ++i) { // Use 'a' instead of 'count'
        cout << numbers[i] << " ";
    }
    cout << endl;
    return 0;
}

