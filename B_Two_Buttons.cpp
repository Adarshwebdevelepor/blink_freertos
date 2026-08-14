#include<bits/stdc++.h>
using namespace std;

int getans(int n,int m){
    int count=0;
    while(m>n){
        if(m%2!=0) count++;
        m=m/2+(m%2);
        count++;
    }
    count+=(n-m);
    return count;
}

int main(){
    int n,m;
    cin>>n>>m;
    if(m<=n){
        cout<<n-m<<endl;
        return 0;
    }
    int count=1e5;
    for(int i=1e4;i>=m;i--){
        int temp=i-m+getans(n,m);
        count=min(count,temp);
    }
    cout<<count<<endl;
} 