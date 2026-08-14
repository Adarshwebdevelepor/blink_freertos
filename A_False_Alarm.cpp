#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
    int n,x;
    cin>>n>>x;
    vector<int> vec(n);
    int s=0;
    int e=0;
    int trig=0;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        if(vec[i]==1 and trig==0) {
            s=i;
            trig=1;
        }
        if(vec[i]==1) e=i;
    }
    int y=e-s+1;
    if(y<=x) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

    
}