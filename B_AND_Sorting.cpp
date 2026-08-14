#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<int> num;
        for(int i=0;i<n;i++){
            if(vec[i]!=i) num.push_back(vec[i]);
        }
        ll res=num[0];
        for(int i=1;i<num.size();i++) res=res&num[i];
        cout<<res<<endl;
    }
}