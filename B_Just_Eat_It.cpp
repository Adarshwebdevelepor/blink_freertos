#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        vector<long long> vec(n);
        long long check=0;
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            check+=vec[i];
        }
        long long sm=0;
        int trig=0;
        int l=0;
        int h=0;
        while(h<n){
            if(vec[h]>=check){
                trig=1;
                l=h;
                break;
            }
            sm+=vec[h];
            if(sm>=check){
                trig=1;
                if(sm-vec[l]>=check) l++;
                break;
            }
            if(sm>0){
                h++;
            }
            else {
                l=h+1;
                h=h+1;
                sm=0;
            }
        }
        if(trig==1 and h-l+1<n) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }

}