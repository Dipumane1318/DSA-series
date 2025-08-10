#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;
    
    cout<< "size= "<< vec.size()<<endl;
    vec.push_back(25);
    vec.push_back(65);
    cout<< "after push back size"<<vec.size()<<endl;

    vec.front();
    vec.pop_back();
    
    cout<< vec.at(0)<<endl;
    for(int val : vec){
        cout<<val<<endl;
    }
    return 0;
}
