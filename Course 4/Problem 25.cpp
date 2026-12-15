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
    return (Number > Min && Number < Max);
}

int CheckAge(int age){
    do{
        age = ReadAge();
    }while (!ValidateNumberInRange(age, 18, 45));
    return age;
}

void PrintResult(int age){
    cout << age << " is Valid\n";
}


int main() {
    PrintResult(CheckAge(ReadAge()));
}