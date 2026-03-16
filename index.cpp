#include <iostream>
#include <string>
using namespace std;

void ppmFunction();
float ppmaverage;

int main()
{
    string name;
    int ppm;
    int ppmtotal = 0;
    
    cout << "What is your name? " << endl;
    cin >> name;
    cout << "Hello " << name << endl;
    
    
    for (int i = 1; i <= 3; i++){
        cout << "What is the Carbon Dioxide Level?" << endl;
        cin >> ppm;
        ppmtotal = ppmtotal + ppm;
    }
    ppmaverage = ppmtotal / 3;
    ppmFunction();
    return 0;
}

void ppmFunction(){
    if (ppmaverage > 1000){
        cout << "Turn on Filtration" << endl;
    } else {
        cout << "Level Ok" << endl;
    }
}