#include <iostream>
#include <string> 
using namespace std;


int ReadGrade(){
    int Grade;
    cout << "Enter Your Grade: ";
    cin >> Grade;
    if (Grade > 100 || Grade < 0)
    {
        cout << "Please Enter Number Between 0 And 100\n";
        ReadGrade();
    }
    else
        return Grade;
}

char CheckGrade(int Grade){
    if (Grade >= 90)
        return 'A';
    else if (Grade > 79 && Grade < 90)
        return 'B';
    else if (Grade > 69 && Grade < 80)
        return 'C';
    else if (Grade > 59 && Grade < 70)
        return 'D';
    else if (Grade > 49 && Grade < 60)
        return 'E';
    else
        return 'F';
}





void PrintResult(int Grade){
    cout << "Your Grade " + to_string(Grade) + " is " + CheckGrade(Grade);
}

int main() {
    int Grade = ReadGrade();
    PrintResult(Grade);
}