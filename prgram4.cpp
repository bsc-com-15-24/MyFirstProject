#include<iostream>

using namespace std;

int main(){
int value;
bool isValid = false;

while (!isValid)
{
    cout << "enter an integer value between 5 and 10" << endl;
   
    // check if value is valid integer
    if(!(cin >> value)){
        cout << "you entered an invalid number, please try again" << endl;

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    else if(value < 5 || value > 10){
        cout << "you entered " << value << "please enter a number between 5 an 10." << endl;
    }
    else{
        isValid = true;
    }
}  
cout << "your input value(" << value << ") has been accepted." << endl;

return 0;

}