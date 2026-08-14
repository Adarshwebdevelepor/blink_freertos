#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int z=0;
        int o=0;
        if(vec[0]==0) z++;
        else if(vec[0]==1) o++;
        int trig=0;
        for(int i=1;i<n;i++){
            if(vec[i]==0)z=1;
            else if(vec[i]==1)o=1;
            if(vec[i]==0 and vec[i-1]==0){
                trig=1;
                break;
            }
        }
        if(trig==1 or z==0 or o==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}