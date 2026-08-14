#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        long long sm=1;
        unordered_set<char> ust;
        ust.insert(s[0]);
        for(int i=1;i<n;i++){
            ust.insert(s[i]);
            sm=sm+ust.size();
        }
        cout<<sm<<endl;
    }
}