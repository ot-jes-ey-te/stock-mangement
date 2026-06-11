/* Lesson 0:
    # What is C++?
C++ is a programming language used to:
- Talk to the computer
- Solve problems
- Build software, games, systems
*/

#include <iostream> 

using namespace std;

int main() {
    cout << "Hello World" << '\n';
    return 0;
}

/* The meaning
1. #include <iostream>
- Tells the compiler:
👉 “I want to use input and output”
- Needed for cout and cin
Think of it like importing tools

2. using namespace std;
- cout and cin live inside std
- This line lets us write:
    cout << "Hello";
instead of:
    std::cout << "Hello";

3. int main()
- Every C++ program starts here
- main() is the entry point
- int means it returns a number

4. return 0;
- Tells the computer:
✅ “Program ended successfully”
*/

/* Practice
Change the program to print:
    My name is ___
    I am learning C++
*/

#include <iostream>

using namespace std;

int main() {
    cout << "My name is Panha\n";
    cout << "I am learning c++";
    return 0;
}
