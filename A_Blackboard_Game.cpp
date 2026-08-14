#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<int,int> unmp;
        for(int i=0;i<n;i++){
            unmp[i%4]++;
        }
        if(unmp[1]==unmp[2] and unmp[0]==unmp[3]) cout<<"Bob"<<endl;
        else cout<<"Alice"<<endl;
    }
}