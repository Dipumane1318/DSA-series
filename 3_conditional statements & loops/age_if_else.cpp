#include<iostream>
using namespace std;

int main(){
    int age;

    cout<<"Enter number: ";
    cin>>age;

    if(age>=18){
        cout<<"It is eligible for voting."<<endl;
    }
    else{
        cout<<"It is not eligible for voting."<<endl;
    }
    return 0;
}