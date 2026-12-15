#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &Radius){
    cout << "Enter Radius: ";
    cin >> Radius;
}

float CalcCircleArea(int Radius){
    const float PI = 3.141592653589793238;
    return PI * pow(Radius,2);
}                                    
void PrintResult(float Area){
    cout << "\nCircle Area is: " << Area;
}


int main() {
    int Radius;
    ReadNum(Radius);
    PrintResult(CalcCircleArea(Radius));
}