#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &Base,int &Height){
    cout << "Enter Base: ";
    cin >> Base;
    cout << "Enter Height: ";
    cin >> Height;
}

float CalcTriangleArea(int Base,int Height){
    return (0.5 * Base) * Height;
}                                    
void PrintResult(float Area){
    cout << "\nTriangle Area is: " << Area;
}


int main() {
    int Base,Height;
    ReadNum(Base,Height);
    PrintResult(CalcTriangleArea(Base,Height));
}