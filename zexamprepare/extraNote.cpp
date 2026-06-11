/* How to get random number in c++ (17)

Note: We need include

    #include <cstdlib>
    #include <ctime>

Example1: 

    #include <iostream>
    #include <cstdlib>
    #include <ctime>
    using namespace std;

    int main() {
        srand(time(0));      // Set the seed based on current time
        int randomNumber = rand(); // Generate a random number
        cout << "Random number: " << randomNumber << endl;
    }

Example2: Random number in a range 0–99

    int randomNumber = rand() % 100; // gives 0–99

How it works:
1. rand() → generates a pseudo-random number between 0 and 
RAND_MAX (usually 32767 or bigger).
2. srand(time(0)) → seeds the random generator so you get 
different numbers every run
*/

/* How to create folder in c++

Note: We need include

    #include <filesystem>
Example1: 

    #include <iostream>
    #include <filesystem>
    using namespace std;
    namespace fs = std::filesystem; // easier alias

    int main() {
        string folderName = "MyFolder";

        if (fs::create_directory(folderName)) {
            cout << "Folder created successfully!" << endl;
        } else {
            cout << "Folder creation failed or folder already exists." << endl;
        }

        return 0;
    }

Example2: (without use namespace)

    #include <iostream>
    #include <filesystem>
    using namespace std;

    int main() {
        string folderName = "NewFolder";

        // Use full namespace instead of alias
        if (std::filesystem::create_directory(folderName)) {
            cout << "Folder created successfully!" << endl;
        } else {
            cout << "Folder creation failed or folder already exists." << endl;
        }

        return 0;
    }

How it work:
1. fs::create_directory(folderName) → tries to create the folder.
2. Returns true if it was created successfully, false if it already exists.

*/

/* Pointer X array
Here is a simple C++ example showing how to **create a pointer variable and let it reference an array**.
---
## ✅ Example 1: Pointer referencing an array
```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};  // Array

    int *ptr;   // Pointer variable
    ptr = arr;  // Pointer references the array

    // Print values using pointer
    for (int i = 0; i < 5; i++) {
        cout << "Value: " << *(ptr + i) << endl;
    }

    return 0;
}
```
---
## 🔎 Explanation
* `int arr[5]` → create an array
* `int *ptr` → create a pointer to int
* `ptr = arr` → pointer now stores the address of the first element of the array
👉 Important:
* `arr` is the same as `&arr[0]`
* `*(ptr + i)` is the same as `arr[i]`
## ✅ Example 2: Another way to declare
```cpp
int *ptr = arr;
This directly makes `ptr` reference the array.
---
Memory idea
If:
```
arr[0] = 10
arr[1] = 20
```
Then:
```
ptr      → 10
ptr + 1  → 20
```
*/

/* Before go to Link List

1. Pointers
Linked lists heavily use pointers.
You must know:
How to declare a pointer: int* p;
How to assign an address: p = &x;
How to dereference: *p
nullptr and its use
Without pointers, you cannot link nodes together.
-----------------------------------
| សញ្ញា  | មានន័យ                  |
| ----- | -----------------------  |
| `&`   | យកអាសយដ្ឋាន            |
| `*`   | យកតម្លៃនៅក្នុងអាសយដ្ឋាន   |
------------------------------------

------------------------------------------------------------------------------------------
| Feature           | Stack                                   | Heap                     |
| ----------------- | --------------------------------------- | ------------------------ |
| Memory allocation | Automatic (variables declared normally) | Manual (`new`)           |
| Lifetime          | Ends when function exits                | Until `delete` is called |
| Size              | Small (limited)                         | Large                    |
| Speed             | Fast                                    | Slower                   |
| Access            | Local variables                         | Dynamic variables        |
------------------------------------------------------------------------------------------

2. Dynamic Memory
new and delete are essential.
You should know how to:
Allocate memory dynamically: Node* n = new Node();
Free memory: delete n;
This lets your linked list grow and shrink at runtime.

3. Structures or Classes
A linked list node is usually a struct or class.
You need to know how to define one:
struct Node {
    int data;
    Node* next;
};
Optionally, for advanced linked lists, you may use classes with constructors.

4. Basic Loops
You’ll need while or for loops to traverse the list.
Example:
Node* temp = head;
while(temp != nullptr) {
    cout << temp->data << endl;
    temp = temp->next;
}

5. Optional but Helpful
Functions and passing pointers to functions (like void insert(Node* head))
Understanding arrays vs pointers — arrays are static, linked lists are dynamic.
Understanding stack vs heap memory helps you visualize how nodes are stored.
*/