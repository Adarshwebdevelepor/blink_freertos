#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<int> res;
        int x=1;
        int y=n;
        for(int i=0;i<n;i++){
            if(s[i]=='0') res.push_back(y--);
            else res.push_back(x++);
        }
        int count=0;
        int trig=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1') {
                count++;
                // cout<<i<<endl;
                if(count>=k) trig=1;
            }
            else count=0;
        }
        // cout<<trig<<endl;
        if(trig==1){
            // cout<<trig<<endl;
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
        for(auto x:res) cout<<x<<" ";
        cout<<endl;
    }
}