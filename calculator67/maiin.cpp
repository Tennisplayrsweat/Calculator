/**
* Name:Anish
* Program Name: Calculator
* Date: 9/9/25
* Extra:
*/

#include <iostream>
using namespace std;

int main(){
    int x;
    int y;
    int sum;
    int difference;
    int product;
    float qoutient;
    float remainder;
    int increment;
    int decrement;
     cout << "please enter a number: ";
     cin >> x;
     cout <<" please enter another number: ";
     cin >> y;
 sum = x + y;
 difference = x - y;
 product = x * y;
 qoutient = x / y;
 remainder = x % y;
 increment = ++x;
 decrement = --y;
cout << "\033[34mthe sum is " << sum << endl;
cout << "the difference is " << difference << endl;
cout << "the product is " << product << endl;
cout << "the qoutient is " << qoutient << endl;
cout << "the remainder is " << remainder << endl;
cout << "the increment of the first number is " << increment << endl;
cout << "the decrement of the second number is " << decrement << "\033[0m" << endl;

}
