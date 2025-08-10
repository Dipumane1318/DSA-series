#include<iostream>
using namespace std;

int gcdRec(int a, int b){
    if(b==0) return a;

    return gcdRec(b, a%b);
}

int lcm(int a, int b){
    int gcd = gcdRec(a,b);
    return (a*b)/gcd;
}

int main(){
    cout<< lcm(28,24)<< endl;
    return 0;
}