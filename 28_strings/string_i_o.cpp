#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;

    cin >> str;   //i: hello world   op: hello

    getline(cin,str);  //i: hello world   op: hello world

    cout << "output: "<< str << endl;
    return 0;
}
