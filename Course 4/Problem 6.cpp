#include <iostream>
using namespace std;

struct stFullName
{
    string FirstName;
    string LastName;
};


stFullName ReadFullName(){
    stFullName FullName;
    cout << "Enter Your First Name: ";
    cin >> FullName.FirstName;
    cout << "Enter Your Last Name: ";
    cin >> FullName.LastName;
    return FullName;
}

string GetFullName(stFullName FullName){
    string Fullname = "";
    Fullname = FullName.FirstName + " " + FullName.LastName;
    return Fullname;
}

void PrintFullName(string FullName){

    cout << "Your Full Name is: " << FullName;
}


int main() {
    PrintFullName(GetFullName(ReadFullName()));
}