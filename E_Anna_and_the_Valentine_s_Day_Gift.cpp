#include<bits/stdc++.h>
using namespace std;

int getzeroes(string s){
    int i=s.size()-1;
    int count=0;
    while(s[i]=='0'){
        count++;
        i--;
    }
    return count;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<int> zros;
        long long size=0;
        for(int i=0;i<n;i++){
            string x=to_string(vec[i]);
            size=size+x.size();
            int z=getzeroes(x);
            if(z>0)zros.push_back(z);
        }
        sort(zros.begin(),zros.end(),greater<int>());
        long long sm=0;
        for(int i=0;i<zros.size();i=i+2) sm=sm+zros[i];
        long long res=size-sm;
        if(res>m) cout<<"Sasha"<<endl;
        else cout<<"Anna"<<endl;
    }
}