#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);
    int n;
    cin>>n;
    string str="";
    for(int i=0;i<n;i++){
        char temp;
        cin>>temp;
        str+=temp;
    }
    vector<int> prep(n);
    vector<int> postp(n);
    prep[0]=(str[0]=='P');
    for(int i=1;i<n;i++) prep[i]=prep[i-1]+(str[i]=='P');
    postp[n-1]=(str[n-1]=='P');
    for(int i=n-2;i>=0;i--) postp[i]=postp[i+1]+(str[i]=='P');
    vector<int> preh(n);
    vector<int> posth(n);
    preh[0]=(str[0]=='H');
    for(int i=1;i<n;i++) preh[i]=preh[i-1]+(str[i]=='H');
    posth[n-1]=(str[n-1]=='H');
    for(int i=n-2;i>=0;i--) posth[i]=posth[i+1]+(str[i]=='H');
    vector<int> pres(n);
    vector<int> posts(n);
    pres[0]=(str[0]=='S');
    for(int i=1;i<n;i++) pres[i]=pres[i-1]+(str[i]=='S');
    posts[n-1]=(str[n-1]=='S');
    for(int i=n-2;i>=0;i--) posts[i]=posts[i+1]+(str[i]=='S');
    int maxi=0;
    for(int i=0;i<n-1;i++) maxi=max(maxi,prep[i]+posth[i+1]);
    maxi=max(maxi,prep[n-1]);
    for(int i=0;i<n-1;i++) maxi=max(maxi,preh[i]+postp[i+1]);
    maxi=max(maxi,preh[n-1]);
    for(int i=0;i<n-1;i++) maxi=max(maxi,preh[i]+posts[i+1]);
    maxi=max(maxi,pres[n-1]);
    for(int i=0;i<n-1;i++) maxi=max(maxi,pres[i]+posth[i+1]);
    for(int i=0;i<n-1;i++) maxi=max(maxi,prep[i]+posts[i+1]);
    for(int i=0;i<n-1;i++) maxi=max(maxi,pres[i]+postp[i+1]);
    // for(int i=0;i<n;i++) cout<<prep[i]<<" ";
    // cout<<endl;
    // for(int i=0;i<n;i++) cout<<posts[i]<<" ";
    // cout<<endl;
    cout<<maxi<<endl;
}