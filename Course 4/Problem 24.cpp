#include <iostream>
#include <string>
#include <math.h>
using namespace std;



int ReadAge(){
    int age;
    cout << "Enter Your Age: ";
    cin >> age;
    return age;
}

bool ValidateNumberInRange(int Number, int Min, int Max){
    return !(Number < Min || Number > Max);
}


void PrintResult(int age){
    if (ValidateNumberInRange(age, 18, 45))
        cout << age << "\n is Valid";`
    else
        cout << age << "\n is Invalid";
}


int main() {
    PrintResult(ReadAge());
}