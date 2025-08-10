#include<iostream>
using namespace std;

int main(){
    int marks[5] = {99,12,31,23,11};
    
    cout<< marks[0]<< endl;
    cout<< marks[1]<< endl;
    cout<< marks[2]<< endl;
    cout<< marks[3]<< endl;

    //0 to size -1
    cout << marks[-1] <<endl;//array ke limit ke andar mai access kr sakate hai
    return 0;
}