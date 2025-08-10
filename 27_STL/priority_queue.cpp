#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> q;

    q.push(1);
    q.push(10);
    q.push(3);
    q.push(5);
    q.push(30);
    q.push(4);

    priority_queue<int> q2;

    // q2.swap(q);

    // cout << "q size: " << q.size()<< endl;
    // cout << "q2 size: " << q2.size()<< endl;
    
    while(!q.empty()){
        cout<< q.top() << " ";
        q.pop(); 
    }
    cout << endl;

    return 0;
}