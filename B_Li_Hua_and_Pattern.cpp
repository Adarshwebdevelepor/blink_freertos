#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<vector<int>> vec(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cin>>vec[i][j];
        }
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<n;j++) cout<<vec[i][j]<<" ";
        //     cout<<endl;
        // }
        int count=0;
        int r1=0;
        int r2=n-1;
        while(r1<r2){
            int k1=0;
            int k2=n-1;
            while(k1<n){
                if(vec[r1][k1]!=vec[r2][k2]) count++;
                k1++;
                k2--;
            }
            r1++;
            r2--;
        }
        if(r1==r2){
            int k1=0;
            int k2=n-1;
            while(k1<k2){
                if(vec[r1][k1]!=vec[r2][k2]) count++;
                k1++;
                k2--;
            }
        }
        // cout<<count<<endl;
        int temp=k-count;
        if(temp>=0 and n%2!=0) cout<<"YES"<<endl;
        else if(temp>=0 and temp%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}