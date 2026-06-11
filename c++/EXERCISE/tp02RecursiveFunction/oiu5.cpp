/*
6. Write a recursive program using C++ language to ask many numbers from a user (ask user to input one number then ask again and again). When the user inputs number -1, the program stops asking user for more numbers. Display total summation of all input numbers.
Example: Suppose that a user inputs these numbers: 7, 9, -10, 90, -1.
=> Output: Summation is 95
*/

//---------------------------------------------------------------------
#include <iostream>
using namespace std;


int sum(int arr[]){
    return (arr[0] != -1 ) ? arr[0] + sum(arr +1):0;
}

void display(){
    int arr[5000];
    for(int i = 0;i<5000;i++){
        cout<<"Enter: ";cin>>arr[i];
        if(arr[i] == -1) break;
    }
    cout<<"Total: ";
    for(int i = 0; i<5000;i++){
        if(i == 0)
            cout<<arr[i];
        else{
            if(arr[i] != 0 ){
                if(arr[i] != -1){
                    cout<<" + ";
                    cout<<arr[i];
                }    
                else cout<<" = ";
            }
            else break;
        }
    }
    cout<<sum(arr);
}

int summation(int num) {
    cout << "Enter a number(-1 to stop): ";
    cin >> num;
    if(num == -1) {
        cout << "summation is ";
        return 0;
    } else {
        return num + summation(num);
    }
}

int main() {
    int num;
    display();
   // cout<< summation(num) << endl;
    return 0;
}
//---------------------------------------------------------------------