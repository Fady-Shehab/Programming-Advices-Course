#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &Length, int &Base){
    cout << "Enter Length: ";
    cin >> Length;
    cout << "Enter Base: ";
    cin >> Base;
}

float CalcCircleAreaInIsoscelesTriangle(int Length, int Base){
    const float PI = 3.141592653589793238;
    return (PI * pow(Base,2) * Length) / (4 * sqrt(pow(Length,2) - pow(Base,2)/4));
}                                    
void PrintResult(float Area){
    cout << "\nCircle Area In Isosceles Triangle is: " << Area;
}


int main() {
    int Length, Base;
    ReadNum(Length, Base);
    PrintResult(CalcCircleAreaInIsoscelesTriangle(Length, Base));
}   