#include <iostream>

int main() {

    /*
    A namespace gives a unique name space so the same name 
    can be used in different places without confusion.
    */
    //Example
    namespace A {
        int x = 10;
    }

    namespace B {
        int x = 20;
    }

    cout << A::x;   // 10
    cout << B::x;   // 20
    
    return 0;
}