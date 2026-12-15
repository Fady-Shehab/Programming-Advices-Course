#include <iostream>
using namespace std;


struct stDriver{
    int age;
    bool License;
    
};

stDriver ReadDriverInfo(){
    stDriver Driver;
    cout << "Enter Your Age: ";
    cin >> Driver.age;
    cout << "Are You Have A Driver License? ";
    cin >> Driver.License;
    return Driver;
}

bool CheckDriver(stDriver Driver){
    if (Driver.age > 21 && Driver.License == true)
    {
        return true;
    }else{
        return false;
    }
}

void PrintResult(stDriver Driver){
    if (CheckDriver(Driver))
    {
        cout << "You Have Been Hired";
    }else{
        cout << "You Have Been Rejected";
    }
}

int main() {
    PrintResult(ReadDriverInfo());
}