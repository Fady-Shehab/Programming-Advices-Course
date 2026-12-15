#include <iostream>
using namespace std;


enum EvenOdd{Odd = 1, Even};

int ReadNumber(){
    int Number;
    cout << "Enter a number: ";
    cin >> Number;
    return Number;
}

EvenOdd CheckNumberOdd(int Number){
    if (Number % 2 == 0)
        return EvenOdd::Even;
    else
        return EvenOdd::Odd;
}

int SumEvenToN(int Number){
    int sum = 0;
    for (int i = 1; i <= Number; i++)
    {
        if (CheckNumberOdd(i) == EvenOdd::Even)
        {
            sum += i;
        }
        
    }
    return sum;
}


void PrintResult(int sum){
    cout << "The Result is: " << sum;
}

int main() {
    int N = ReadNumber();
    PrintResult(SumEvenToN(N));
}