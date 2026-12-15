#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &SideLangth){
    cout << "Enter SideLangth: ";
    cin >> SideLangth;
}

float CalcCircleinSquareArea(int SideLangth){
    const float PI = 3.141592653589793238;
    return PI * pow(SideLangth,2) / 2;
}                                    
void PrintResult(float Area){
    cout << "\nCircleinSquare Area is: " << Area;
}


int main() {
    int SideLangth;
    ReadNum(SideLangth);
    PrintResult(CalcCircleinSquareArea(SideLangth));
}