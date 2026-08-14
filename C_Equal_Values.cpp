#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long mini=1e12;
        int i=0;
        int j=0;
        while(j<n){
            while(j<n and vec[i]==vec[j]) j++;
            long long sm=(long long)(i+n-j)*vec[i];
            mini=min(mini,sm);
            i=j;
        }
        cout<<mini<<endl;
    }
}