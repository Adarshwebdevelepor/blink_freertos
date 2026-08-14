#include <bits/stdc++.h> 
using namespace std; 

int solve(int r,int c,vector<int>&arr){
    if(r==c) return 0;
    int n=arr.size();
    int temp=INT_MAX;
    for(int k=r;k<c-1;k++){
        int ntemp=(arr[r-1]*arr[k]*arr[c])+solve(r,k,arr)+solve(k+1,c,arr);
        temp=min(temp,ntemp);
    }
    return temp;
}

int main(){
    vector<int> arr={4,5,3,2};
    return solve(1,3,arr);
}