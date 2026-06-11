/*
Exercise 10: Dynamic Integer
Ask user to input a number
Allocate memory using new
Store number inside pointer
Print it
Free memory using delete
*/

#include <iostream>
using namespace std;

int main() {
    int *ptr = nullptr;  // pointer initialized to nullptr
    int num;
    // ptr does not point to any valid memory yet
    // nullprt = empty pointer

    // Ask user for a number
    cout << "Enter a number: ";
    cin >> num;

    // Allocate memory dynamically
    ptr = new int;       // create space in heap
    // Creates memory on heap
    // ptr now stores the address of this new memory
    // Initially, the memory contains garbage value
    // Memory example:
    // Heap Address  Value
    // 0x500         ???   ← ptr points here

    // Store number in allocated memory
    *ptr = num;
    // *ptr accesses memory location created by new
    // Stores 42 there
    // Memory now:
    // Heap Address  Value
    // 0x500         42   ← ptr points here

    // Print value using pointer
    cout << "You entered: " << *ptr << endl;
    // *ptr = value inside memory → 42

    // Free allocated memory
    delete ptr;
    ptr = nullptr;
    // delete ptr → frees memory on heap
    // ptr = nullptr → prevents dangling pointer

    return 0;
}

/*
Key Concept
new → allocate memory dynamically
*ptr → access value in allocated memory
delete → free memory
*/