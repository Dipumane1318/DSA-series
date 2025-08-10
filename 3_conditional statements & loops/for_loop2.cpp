//sum of all odd numbers from 1 to N
#include<iostream>
using namespace std;

int main(){
    int n=10,oddsum=0;
    for(int i=1; i<=n ; i++){
        if (i%2!=0)
        {
            cout<< i <<" "<<endl;
            oddsum +=i;
        }      
    }
    cout<<"odd sum= "<<oddsum<<endl;
    return 0;
}