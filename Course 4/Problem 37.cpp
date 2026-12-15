#include <iostream>
using namespace std;

float ReadNumber(){
    float Num;
    cout << "Enter Number: ";
    cin >> Num;
    return Num;
}

float CheckNum(){
    int Sum = 0;
    int num = 0;
    while (num != -99)
    {
        Sum += num;
        num = ReadNumber();
    }
    return Sum;
}

void PrintResult(float Sum){
    cout << "The Result is: " << Sum;
}



int main() {
    PrintResult(CheckNum());
}