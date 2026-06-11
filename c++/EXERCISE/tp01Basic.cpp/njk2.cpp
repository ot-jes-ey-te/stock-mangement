/*
2. Write a C++ program to check whether an input character is a 
vowel or a consonant. Hint: Use ASCII code to test condition.
-Uppercase letters from: 65 to 90, lowercase letters from 97 to 122
-Vowel and its ASCII code: a = 97, e = 101, i = 105, o = 111, u = 117
*/

#include <iostream>
using namespace std;

int main() {
    char letter;
    cout << "Enter a character: ";
    cin >> letter;
    int n = letter;
    // if(letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter =='u') {
    //     cout << "Character is a vowel.";
    // } else {
    //     cout << "Character is a consonant.";
    // }
    //cout << n << endl;
    if(n == 97 || n == 101 || n == 105 || n == 111 || n == 117) {
        cout << "Character is a vowel.";
    } else {
        cout << "Character is a consonant.";
    }
    return 0;
}