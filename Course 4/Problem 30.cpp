#include <iostream>
using namespace std;



int ReadPostiveNumber(){
    int Number;
    cout << "Enter a Postive Number: ";
    cin >> Number;
    if (Number > 0)
        return Number;
    else{
        cout << "Number Is Not Postive"<< endl;
        ReadPostiveNumber();
    }

}


int FactorialOfN(int Number){
    int sum = 0;
    for (int i = Number - 1; i >= 1; i--)
    {
        sum += Number * i;
    }
    return sum;
}


void PrintResult(int sum){
    cout << "The Result is: " << sum;
}

int main() {
    int N = ReadPostiveNumber();
    PrintResult(FactorialOfN(N));
}