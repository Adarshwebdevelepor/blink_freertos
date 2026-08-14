#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,h;
    cin>>n>>h;
    vector<long long> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    long long maxi=2;
    if(n==1){
        cout<<1<<endl;
    }
    else{
    vector<long long> temp;
    temp.push_back(a[0]);
    temp.push_back(a[1]);
    for(int i=2;i<n;i++){
        temp.push_back(a[i]);
        sort(temp.begin(),temp.end(),greater<int>());
        int j=0;
        long long s=h;
        while(j<temp.size()){
            s-=temp[j];
            j+=2;
        }
        if(s>=0) maxi++;
        else break;
    }
    cout<<maxi<<endl;
    }
}