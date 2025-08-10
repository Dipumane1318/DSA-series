#include<iostream>
#include<vector>
using namespace std;

int main(){
    int a = 10;
    int *ptr = &a;

    cout<< ptr << endl;
    ptr--;

    cout << ptr << endl; //decrement on 4 byte in int data type

    return 0;

}