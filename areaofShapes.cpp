#include <iostream>

using namespace std;

double square(double length){
double  area = length * length;
 return area;
}
double rectangle(double length,double width){
   double area = length  * width;
    return area;
}
double triangle(double base,double height){
    double area = 0.5 * base * height;
    return area;
}

int main(){
int choice ;
bool running = true;

while (running){
    cout << "Please select the area of the shape to calculate" << endl;
    cout << "1. Square" << endl;
    cout << "2. Rectangle" << endl;
    cout << "3. Triangle" << endl;  
    cout << "4. Quit program" << endl;
    cout << "Enter selection: " << endl;
    
    cin >> choice;

    switch(choice){
        case 1: {
            double side;
            cout << "enter the side length of a square" << endl;
            cin >> side;
            cout << "Area of Square: " << square(side) << endl;
            break;
        }
        case 2: {
            double length;
            double width;

            cout << "enter length and width of the rectangle" << endl;
            cin >> length;
            cin >> width;
            cout << "area of recctangle: " << rectangle(length,width) << endl; 
            break;           
        }
        case 3: {
            double height;
            double base;
            cout << "enter height and base of the triangle " << endl;
            cin >> height;
            cin >> base;
            cout << "area of triangle: " << triangle(height,base) << endl; 
            break;           
        }
        case 4: {
            cout << "Quiting program....." << endl;
            running = false;
            break;
        }
        default:
        cout << "your input was: " << choice << "which is an invalid input \n";
        cout << "Please enter a valid input!!!" << endl;
        break;
    }
}
}