//calculate sum of digits of a nmber

#include<iostream>
using namespace std;

int sumofDigit(int num){
    int digSum = 0;
    while(num > 0){
        int lastDig = num%10;
        num /= 10;

        digSum += lastDig;
    }
    return digSum;

}

int main(){
    cout<< "sum= "<<sumofDigit(2345)<<endl;
    return 0;
}