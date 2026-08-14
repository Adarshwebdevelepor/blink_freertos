#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        vector<int> res;
        for(int i=0;i<n;i++) {
            cin>>a[i];
            b[i]=a[i];
        }
        sort(b.begin(),b.end());
        for(int i=0;i<n;i++){
            if(a[i]!=b[i]) res.push_back(a[i]);
        }
        if(res.size()==0) cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            cout<<res.size()<<endl;
            for(int i=0;i<res.size();i++) cout<<res[i]<<" ";
            cout<<endl;
        }

    }
}