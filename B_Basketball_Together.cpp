#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,d;
    cin>>n>>d;
    vector<long long> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    long long count=0;
    sort(vec.begin(),vec.end(),greater<int>());
    long long j=0;
    long long i=n;
    long long sm=0;
    while(j<i){
        if(sm<=d)sm=sm+vec[j];
        if(sm>d){
            count=count+1;
            sm=0;
            j=j+1;
        }
        else {
            while(j<i and sm<=d){
            i=i-1;
            sm=sm+vec[j];
        }
      }
    }
    cout<<count<<endl;
}