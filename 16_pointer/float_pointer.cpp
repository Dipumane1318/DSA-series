#include<iostream>
#include<vector>
using namespace std;

int main(){
    float price=10.23f;
    float *ptr = &price;

    cout << ptr << endl; 
    cout << &price << endl;

    cout << &ptr << endl;
    return 0;
}