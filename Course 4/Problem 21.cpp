#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &CircumFerence){
    cout << "Enter CircumFerence: ";
    cin >> CircumFerence;
}

float CalcCircleAreaInIspscelesTriangle(int CircumFerence){
    const float PI = 3.141592653589793238;
    return pow(CircumFerence,2) / (4 * PI);
}                                    
void PrintResult(float Area){
    cout << "\nCircle Area By Circumference is: " << Area;
}


int main() {
    int CircumFerence;
    ReadNum(CircumFerence);
    PrintResult(CalcCircleAreaInIspscelesTriangle(CircumFerence));
}