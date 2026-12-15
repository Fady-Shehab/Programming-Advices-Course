#include <iostream>
using namespace std;

enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

int ReadNumber(){
    int Num;
    cout << "Enter Number: ";
    cin >> Num;
    return Num;
}

enPrimNotPrime CheckPrimeNumbers(int number){
    for (int i = 2; i <= round(number / 2); i++){
        if (number % i == 0)
            return enPrimNotPrime::NotPrime;
    }
    return enPrimNotPrime::Prime;
}

void PrintResult(enPrimNotPrime P){
    if (P == enPrimNotPrime::NotPrime)
        cout << "Not Prime";
    else
        cout << "Prime";

    
}



int main() {
    PrintResult(CheckPrimeNumbers(ReadNumber()));
}