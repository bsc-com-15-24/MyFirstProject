#include <iostream>
#include <string>
using namespace std;

int main(){
    int* num = new int;
    string* text = new string;

    cout << "enter an integer: " << endl;
    cin >> *num;

    cin.ignore();

    cout << "enter a string: " << endl;
    getline(cin, *text);

    cout << "dynamically allocated int: " << *num << endl;
    cout << "dynamically allocated string: " << *text << endl;
}