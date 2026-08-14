#include<bits/stdc++.h>
using namespace std;
#define ll long long 
string rs="";

ll getans(string r,int ind,bool cap){
    if(ind==r.size()) return min(rs[0]-'0',rs[rs.size()-1]-'0');
    ll sm=0;
    ll limit=(cap?r[ind]-'0':9);
    for(int j=0;j<=limit;j++){
        sm+=getans(r,ind+1,cap&(j==limit?1:0));
    }
    return sm;
}

int main(){
    ll l,r;
    cin>>l>>r;
    for(int i=1;i<to_string(r).size()-1;i++){
        rs+=to_string(r)[i];
    }
}