#include<iostream>
using namespace std;

/*int main(){
    char str[100];

    cout << "Enter char array: "<< endl;
    cin >> str; //i: hello world   op: hello
    cin.getline(str,100);  //i: hello world   op: hello world
    cin.getline(str,100,$); //$ that menas break karne ke liye use karte hai i:hel$lo  op:hel
    cout << "output: "<< str << endl;
    return 0;
}*/

int main(){
    char str[12];
    
    cout << "Enter char array: "<< endl;
    cin.getline(str,12);

    for(char ch: str){
        cout << ch << " ";

    }
    cout << endl;

    return 0;
}