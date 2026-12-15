#include <iostream>
using namespace std;


int ReadNumber(){
    int Number;
    cout << "Enter a number: ";
    cin >> Number;
    return Number;
}

void PrintToN(int Number){
    for (int i = Number; i >= 1; i--)
    {
        cout << "Number " << i << endl;
    }
    
}


int main() {
    int N = ReadNumber();
    PrintToN(N);
}