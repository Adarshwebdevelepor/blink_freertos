#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<pair<char,int>> vec(n);
    for(int i=0;i<n;i++) vec[i]={s[i],i+1};
    sort(vec.begin(),vec.end());
    int trig=0;
    // for(int i=0;i<n;i++){
    //     cout<<vec[i].first<<" -- "<<vec[i].second<<endl;
    // }
    for(int i=1;i<=n;i++){
        if(vec[i-1].second!=i){
            cout<<"YES"<<endl;
            cout<<i<<" "<<vec[i-1].second<<endl;
            trig=1;
            break;
        }
    }
    if(trig==0) cout<<"NO"<<endl;

}