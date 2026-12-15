#include <iostream>
#include <string> 
using namespace std;


int ReadNumber(){
    int Number;
    cout << "Enter a Number: ";
    cin >> Number;
    return Number;
}
int ReadPower(){
    int Number;
    cout << "Enter The Power: ";
    cin >> Number;
    return Number;
}

int PowerOfM(int Number,int M){
    if (M == 0 )
    {
        return 1;
    }
    
    int sum = 1;
    for (int i = M; i >= 1 ; i--)
    {
        sum *= Number;
    }
    return sum;
}




void PrintResult(int Number,int M){
    cout << "The Power Of " + to_string(Number) +"^" + to_string(M) + " is: " + to_string(PowerOfM(Number,M));
}

int main() {
    int N = ReadNumber();
    int M = ReadPower();
    PrintResult(N,M);
}