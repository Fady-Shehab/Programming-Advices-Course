#include <iostream>
#include <string> 
using namespace std;


int ReadNumber(){
    int Number;
    cout << "Enter a Number: ";
    cin >> Number;
    return Number;
}


int PowerOf2(int Number){
    return Number * Number;
}
int PowerOf3(int Number){
    return Number * Number * Number;
}
int PowerOf4(int Number){
    return Number * Number * Number * Number;
}



void PrintResult(int Number){
    cout << "The Power Of 2 is: " + to_string(PowerOf2(Number)) + "\n The Power Of 3 is: " + to_string(PowerOf3(Number)) + "\n The Power Of 4 is: " + to_string(PowerOf4(Number));
}

int main() {
    int N = ReadNumber();
    PrintResult(N);
}