#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<vector<int>> vec(n,vector<int>(k));
        for(int i=0;i<n;i++){
            for(int j=0;j<k;j++) cin>>vec[i][j];
        }
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<k;j++) cout<<vec[i][j]<<" ";
        //     cout<<endl;
        // }
        long long sm=0;
        for(int i=0;i<k;i++){
            vector<int> temp;
            for(int j=0;j<n;j++) temp.push_back(vec[j][i]);
            // for(int j=0;j<n;j++) cout<<temp[j]<<" ";
            // cout<<endl;
            sort(temp.begin(),temp.end());
            // for(int j=0;j<n;j++) cout<<temp[j]<<" ";
            // cout<<endl;
            vector<long long> nsm(n);
            nsm[n-1]=temp[n-1];
            // for(int j=0;j<n;j++) cout<<nsm[j]<<" ";
            // cout<<endl;
            for(int k=n-2;k>=0;k--){
                nsm[k]=nsm[k+1]+temp[k];
            }
            // for(int j=0;j<n;j++) cout<<nsm[j]<<" ";
            // cout<<endl;
            for(int j=0;j<n-1;j++){
                sm=sm+(nsm[j+1]-((long long)(n-j-1)*temp[j]));
                // cout<<sm<<endl;
            }
            // cout<<sm<<" -- "<<endl;
        }
        cout<<sm<<endl;
    }
}