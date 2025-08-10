#include<iostream>
using namespace std;

int main(){
    int marks;
    cout<<"Enter a marks: ";
    cin>>marks;

    if(marks>=90){
        cout<<"A";
    }else if(marks>=80 && marks<90){
        cout<<"B";
    }else if(marks>=70 && marks<80){
        cout<<"c";
    }else{
        cout<<"D";
    }

    return 0;
}