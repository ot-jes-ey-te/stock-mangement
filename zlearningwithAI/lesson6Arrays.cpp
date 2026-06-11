/* Lesson 6: Arrays
    # What is an Array?
An array is a collection of values of the same type, stored in continuous memory.

Instead of:

    int a1, a2, a3, a4, a5;

We use: 

    int a[5];

** Arrays Can Store ANY Data Type

* int array

    int a[5] = {1, 2, 3, 4, 5};

* double array

    double prices[3] = {1.5, 2.75, 3.0};

* char array

    char letters[4] = {'A', 'B', 'C', 'D'};

* string array

    string names[3] = {"Panha", "Sok", "Dara"};

* bool array

    bool flags[3] = {true, false, true};

** Example Program (Different Arrays)

#include <iostream>
#include <string>
using namespace std;

int main() {
    int ages[3] = {18, 20, 22};
    double heights[3] = {1.65, 1.70, 1.75};
    char grades[3] = {'A', 'B', 'C'};
    string names[3] = {"Panha", "Sok", "Dara"};

    cout << ages[0] << endl;
    cout << heights[1] << endl;
    cout << grades[2] << endl;
    cout << names[1] << endl;

    return 0;
}

Memory Reminder

----------------------------
| Type   | Bytes (typical) |
| ------ | --------------- |
| int    | 4               |
| double | 8               |
| char   | 1               |
| bool   | 1               |
| string | more (complex)  |
----------------------------

** Array Index
Array index starts from 0.

    int a[5] = {10, 20, 30, 40, 50};

----------------------------------
| Index | 0  | 1  | 2  | 3  | 4  |
| ----- | -- | -- | -- | -- | -- |
| Value | 10 | 20 | 30 | 40 | 50 |
----------------------------------

** Access Array Elements

    cout << a[0];   // 10
    cout << a[3];   // 40

** Input Array Using Loop

    int n;
    cin >> n;

    int a[n];   // learning purpose

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

** Print Array

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

*/ 

/* Practice
Input
5
1 2 3 4 5
Output
1 2 3 4 5
🟡 Practice 2: Sum of Array
Input
4
2 4 6 8
Output
Sum = 20
🟡 Practice 3: Find Maximum
Input
5
3 7 2 9 4
Output
Max = 9
🔵 Practice 4: Count Even Numbers
Input
6
1 2 3 4 5 6
Output
Even count = 3
🔵 Practice 5: Reverse Array
Input
4
10 20 30 40
Output
40 30 20 10
🔵 Practice 6 (Hard): Second Largest
Input
5
10 5 20 8 15
Output
Second largest = 15
*/

#include <iostream>
using namespace std;

int main() {
    //01
    int n;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "List of numbers: ";
    for(int i = 0; i < n; i++) {
        cout << i << " ";
    }
    //02
    int n;
    int sum = 0;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << "Sum of numbers: " << sum;
    //03
    int n;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max = arr[0];
    for(int i = 0; i < n; i++) {
        if(max < arr[i]) {
            max = arr[i];
        }
    }
    cout << "Maximum of numbers: " << max;
    //04
    int n;
    int count = 0;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        if(arr[i] % 2 == 0) {
            count++;
        }
    }
    cout << "Even count = " << count;
    //05
    int n;
    int count = 0;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Reverse Numbers: ";
    for(int i = n; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    //06
    int n;
    cout << "Enter the amont of numbers: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max = arr[0];
    for(int i = 0; i < n; i++) {
        if(max < arr[i]) {
            max = arr[i];
        }
    }
    int secondmax = arr[0];
    for(int i = 0; i < n; i++) {
        if(arr[i] != max) {
            if(secondmax < arr[i]) {
                secondmax = arr[i];
            }
        }
    }
    cout << "The second largest of numbers: " << secondmax;
    
    return 0;
}

/* Lesson 6: Multidimensional Arrays (2D)
    # What is 2D Array?

Example: students’ scores
---------------------
| Math | Eng | Prog |
| ---- | --- | ---- |
| 80   | 70  | 90   |
| 60   | 75  | 85   |
---------------------

** Declaration

    int a[2][3];

2 rows, 3 columns

** Initialization

    int a[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

** Access Elements

    cout << a[0][0];   // 1
    cout << a[1][2];   // 6

** Input 2D Array 

    int row, col;
    cin >> row >> col;

    int a[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }

** Print 2D Array

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

*/

/* Pratice
🟢 Practice 1: Print Matrix
Input
2 3
1 2 3
4 5 6
Output
1 2 3
4 5 6
🟡 Practice 2: Sum of All Elements
Input
2 2
1 2
3 4
Output
Sum = 10
🟡 Practice 3: Row-wise Sum
Input
2 3
1 2 3
4 5 6
Output
Row 0 sum = 6
Row 1 sum = 15
🔵 Practice 4: Column-wise Sum
Input
2 3
1 2 3
4 5 6
Output
Col 0 sum = 5
Col 1 sum = 7
Col 2 sum = 9
🔵 Practice 5: Find Maximum
Input
3 3
1 9 3
4 5 6
7 8 2
Output
Max = 9
🔴 Practice 6 (Hard): Matrix Transpose
Input
2 3
1 2 3
4 5 6
Output
1 4
2 5
3 6
*/

#include <iostream>
using namespace std;

int main() {

    return 0;
}