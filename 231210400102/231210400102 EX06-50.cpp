#include <iostream>
using namespace std;

// Function to triple the value of an integer passed by value
int tripleByValue(int count) {
    count *= 3; // Triple the value of count
    return count; // Return the tripled value
}

// Function to triple the value of an integer passed by reference
void tripleByReference(int &count) {
    count *= 3; // Triple the value of count using reference
}

int main() {
    int count = 10; // Initialize count with a value of 10
    int newCount = tripleByValue(count); // Call tripleByValue and store the result in newCount
    cout << "tripleByValue, first count: " << count << ", new count: " << newCount << endl;
    // Output the original count and the new count after calling tripleByValue

    tripleByReference(count); // Call tripleByReference to modify the original count
    cout << "tripleByReference, count: " << count << endl;
    // Output the count after calling tripleByReference

    return 0;
}

