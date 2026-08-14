#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,r,b;
        cin>>n>>r>>b;
        int temp=r/(b+1);
        int rem=r%(b+1);
        for(int i=0;i<b+1;i++){
            for(int j=0;j<temp;j++) cout<<'R';
            if(rem>0){
                cout<<'R';
                rem--;
            }
            if(i!=b)cout<<'B';
        }
        cout<<endl;
    }
}