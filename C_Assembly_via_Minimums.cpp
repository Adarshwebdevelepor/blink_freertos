#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int x=(n*(n-1))/2;
        vector<long long> b(x);
        for(int i=0;i<x;i++) cin>>b[i];
        sort(b.begin(),b.end());
        int temp=n-1;
        vector<int> a(n);
        int j=0;
        for(int i=0;i<n-1;i++){
            a[i]=b[j];
            j=j+temp;
            temp--;
        }
        a[n-1]=a[n-2];
        for(int i=0;i<n;i++) cout<<a[i]<<" ";
        cout<<endl;
    }
}