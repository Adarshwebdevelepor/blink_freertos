#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    string s;
    int q;
    cin>>s>>q;
    vector<vector<bool>> vec(s.size(),vector<bool>(s.size(),0));
    vec[0][0]=true;
    for(int i=1;i<s.size();i++){
        vec[i][i]=1;
        for(int j=i-1;j>=0;j--){
            if(!vec[j][i-1]) continue;
            if(i-1==j and s[i]==s[j]) vec[j][i]=1;
            if(j-1>=0 and s[j-1]==s[i]) vec[j-1][i]=1;
        }
    }
    // for(int i=0;i<s.size();i++){
    //     for(int j=0;j<s.size();j++) cout<<vec[i][j]<<" ";
    //     cout<<endl;
    // }
    // cout<<"-----------"<<endl;
    vector<vector<ll>> sm(s.size(),vector<ll>(s.size()));
    for(int i=0;i<s.size();i++){
        sm[i][i]=1;
        for(int j=i+1;j<s.size();j++) sm[i][j]=sm[i][j-1]+vec[i][j];
    }
    for(int j=0;j<s.size();j++){
        for(int i=j;i>=0;i--){
            if(i==j) sm[i][j]=1;
            else sm[i][j]=sm[i+1][j]+sm[i][j];
        }
    }
    // for(int i=0;i<s.size();i++){
    //     for(int j=0;j<s.size();j++) cout<<sm[i][j]<<" ";
    //     cout<<endl;
    // }
    while(q--){
        int a,b;
        cin>>a>>b;
        a--;
        b--;
        cout<<sm[a][b]<<endl;
    }
}