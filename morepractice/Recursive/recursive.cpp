#include <iostream>
using namespace std;
//01
int sum(int n) {
    if(n == 1) {
        return 1;
    } else {
        return n + sum(n - 1);
    }
    /* How it work
    example when n = 3
    sum(3)
    = 3 + sum(2)
    = 3 + 2 + sum(1)
    = 3 + 2 + 1 = 6
    */
}
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << "Summation = " << sum(n);
    return 0;
}
//02
int factorial(int n) {
    if(n == 1 || n == 0) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
    /* How it work
    example when n = 3
    factorial(3)
    = 3 * factorial(2)
    = 3 * 2 * factorial(1)
    = 3 * 2 * 1 = 6
    */
}
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << "Factorial = " << factorial(n);
    return 0;
}
//03
void displayAscending(int n) {
    if(n <= 0) {
        return;
    }
    displayAscending(n - 1);
    cout << n << " ";
    /* How it work
        n = 5
        dis(5)
        = dis(4) 5
        = dis(3) 4 5
        = dis(2) 3 4 5
        = dis(1) 2 3 4 5
        = 1 2 3 4 5
    */
}
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    displayAscending(n);
    return 0;
}
//04