#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec = {1,2,3,4,5};
    
    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // vec.push_back(4);
    // vec.push_back(5);
    // vec.emplace_back(6);
    // vec.pop_back();

    // vec.erase(vec.begin());
    // vec.insert(vec.begin()+2 , 100);
    // vec.clear();

    //array element print on screen
    for(int val : vec){
        cout << val << " ";
    }
    cout << endl; 

    cout << "is empty: " << vec.empty() <<endl;
    cout << "size: " << vec.size() << endl;
    cout << "capacity: " << vec.capacity()  << endl;
    // cout << "val at idx 2: "<< vec[2] << " or " << vec.at(2) << endl;

    // cout << "front: " << vec.front() << endl;
    // cout << "back: " << vec.back() << endl;

    return 0;
}