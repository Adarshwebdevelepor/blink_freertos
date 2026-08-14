#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<pair<long long,long long>> vec(n);
        for(int i=0;i<n;i++){
            long long a,b;
            cin>>a>>b;
            vec[i]={b,a};
        }
        sort(vec.begin(),vec.end());
        vector<int> temp;
        for(int i=1;i<n;i++){
            
        }
    }
}