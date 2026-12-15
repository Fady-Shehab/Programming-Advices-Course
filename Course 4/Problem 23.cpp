#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &SideA, int &Base, int &SideB){
    cout << "Enter Side A: ";
    cin >> SideA;
    cout << "Enter Base: ";
    cin >> Base;
    cout << "Enter Side B: ";
    cin >> SideB;
}

float CalcCircleAreaAroundArbiraryTriangle(int SideA, int Base, int SideB){
    const float PI = 3.141592653589793238;
    float P = (SideA + Base + SideB) / 2;
    return PI * pow((P - SideA) * (P - Base) * (P - SideB) / P, 0.5);
}                                    
void PrintResult(float Area){
    cout << "\nCircle Area Around Arbitrary Triangle is: " << Area;
}


int main() {
    int SideA, Base, SideB;
    ReadNum(SideA, Base, SideB);
    PrintResult(CalcCircleAreaAroundArbiraryTriangle(SideA, Base, SideB));
}   