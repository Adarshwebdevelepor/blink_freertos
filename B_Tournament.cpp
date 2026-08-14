#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,j,k;
        cin>>n>>j>>k;
        vector<int> vec(n);
        int maxi=0;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            maxi=max(maxi,vec[i]);
        }
        if(k>1){
            cout<<"YES"<<endl;
            continue;
        }
        else if(maxi==vec[j-1]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}