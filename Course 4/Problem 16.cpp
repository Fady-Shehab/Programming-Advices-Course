#include <iostream>
#include <string>
#include <math.h>
using namespace std;



void ReadNum(int &diagonal,int &side){
    cout << "Enter diagonal: ";
    cin >> diagonal;
    cout << "Enter side: ";
    cin >> side;
}

float CalcRectangleArea(int diagonal,int side){
    return side * sqrt(pow(diagonal,2) - pow(side,2));
}                                    
void PrintResult(float Area){
    cout << "\nRectangle Area is: " << Area;
}


int main() {
    int diagonal,side;
    ReadNum(diagonal,side);
    PrintResult(CalcRectangleArea(diagonal,side));
}