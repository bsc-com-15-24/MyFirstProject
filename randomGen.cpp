#include <iostream>
#include <random>

using namespace std;

int main(){
random_device rd;
mt19937 gen(rd());

uniform_int_distribution<>dist(0,11);

  int  daysUntilExpiration = dist(gen);

    if(daysUntilExpiration <= 10 && daysUntilExpiration > 5)
    {
        cout << "your subscription will expire soon. Renew now!" << endl;
    }
    else if(daysUntilExpiration <= 5 && daysUntilExpiration > 1)
    {
        cout << "your subscription will expire in " << daysUntilExpiration << " Renew now and save 10%!" << endl;
    }
    else if(daysUntilExpiration == 1)
    {
        cout << "Your subscription expires within a day!" << endl;
    }
    else if(daysUntilExpiration == 0)
    {
        cout << "your subscription has expired" << endl;
    }
    else
    {
        cout << "you have an active subscription" << endl;
    }




}