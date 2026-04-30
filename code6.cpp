#include <iostream>
#include <string>
#include<fstream>

using namespace std;

string reverseText(string text){

}

int main(){
    string fileData;

    ofstream outFile("programming.txt");
    outFile << "This is the Advanced Computer Programming Module";
    outFile.close();

    ifstream inFile("programming.txt");

    if(!inFile){
        cout << "file could not open" << endl;
    }
    


}