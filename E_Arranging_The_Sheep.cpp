#include<bits/stdc++.h>
using namespace std;

long long getres(string s){
    int l=0;
    int h=s.size()-1;
    int i=0;
    int j=h;
    long long res=0;
    while(i<j){
        while(i<j and s[i]=='*')i++;
        while(j>i and s[j]=='*') j--;
        if(i>=j) break;
        long long temp=min(i-l,h-i);
        long long ntemp=min(j-l,h-j);
        if(temp<=ntemp){
            res+=temp;
            l++;
            i++;
        }
        else{
            res+=ntemp;
            h--;
            j--;
        }
    }
    if(i==j){
        res+=min(i-l,h-i);
    }
    return res;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        // cout<<s<<endl;
        long long res=getres(s);
        cout<<res<<endl;
    }
}