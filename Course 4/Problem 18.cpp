#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &Diometer){
    cout << "Enter Diometer: ";
    cin >> Diometer;
}

float CalcCircleArea(int Diometer){
    const float PI = 3.141592653589793238;
    return (PI * pow(Diometer,2)) / 4;
}                                    
void PrintResult(float Area){
    cout << "\nCircle Area is: " << Area;
}


int main() {
    int Diometer;
    ReadNum(Diometer);
    PrintResult(CalcCircleArea(Diometer));
}