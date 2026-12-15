#include <iostream>
#include <string>
using namespace std;



void ReadNum(int &Width,int &Length){
    cout << "Enter Width: ";
    cin >> Width;
    cout << "Enter Length: ";
    cin >> Length;
}

float CalcRectangleArea(int Width,int Length){
    return Width * Length;
}                                    
void PrintResult(float Totel){
    cout << "\nRectangle Area is: " << Totel;
}


int main() {
    int Width,Length;
    ReadNum(Width,Length);
    PrintResult(CalcRectangleArea(Width,Length));
}