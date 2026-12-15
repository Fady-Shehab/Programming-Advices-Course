#include <iostream>
#include <string>
using namespace std;

enum enDgree{Fail , Pass};


int ReadMark(){
    int Mark;
    cout << "Enter Your Mark: ";
    cin >> Mark;
    return Mark;
}

enDgree ChackTheMark(int Mark){
    if (Mark > 50)
        return enDgree::Pass;
    else
        return enDgree::Fail;
}

void PrintDgree(enDgree Mark){
    if (Mark == enDgree::Pass)
        cout << "Pass";
    else
        cout << "Faild";
    
}


int main() {
    PrintDgree(ChackTheMark(ReadMark()));
}