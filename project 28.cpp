#include<iostream>
using namespace std;

int main()
{
    int age;
    cout << "enter age: ";
    cin >> age;
    
    if(age >= 18) {
        cout << "your age is greater than 18 so you are eligible for vote";
    }
    else {
        cout << "your age is less than 18 so you are not eligible for vote";
    }
    
    return 0;
}
