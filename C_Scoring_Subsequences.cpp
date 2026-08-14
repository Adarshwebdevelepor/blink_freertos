#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int num=1;
        int i=0;
        int j=0;
        while(j<n){
            while(vec[i]<num) {
                i++;
                num--;
            }
            cout<<j-i+1<<" ";
            j++;
            num++;
        }
        cout<<endl;
    }
}