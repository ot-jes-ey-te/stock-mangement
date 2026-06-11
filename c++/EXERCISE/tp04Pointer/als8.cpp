#include <iostream>
using namespace std;

void exchange(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n = 12;
    int m = 87;

    exchange(&n, &m);

    cout << "Number: " << n << " and " << m << endl;
    return 0;
}
