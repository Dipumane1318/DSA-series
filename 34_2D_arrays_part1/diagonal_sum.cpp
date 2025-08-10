#include<iostream>
using namespace std;

int diagonalSum(int mat[][4], int n){ //O(n*n)
    int sum = 0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i == j){
                sum += mat[i][j];
            }else if(j== n-i-1){
                sum += mat[i][j];
            }
        }
    }
    return sum;
}

int main(){
    int matrix[4][4] = {{1,2,30,2},{4,3,5,6},{7,8,9,4}, {10,43,11,12}};
    int n=4;

    cout<< diagonalSum(matrix,n) << endl;

    return 0;
}