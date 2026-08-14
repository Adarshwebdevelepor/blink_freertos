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
        sort(vec.begin(),vec.end(),greater<int>());
        for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        cout<<endl;
    }
}