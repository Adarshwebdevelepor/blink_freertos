#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<int> vec(n);
        if(s[0]=='B') vec[0]=0;
        else vec[0]=1;
        for(int i=1;i<n;i++){
            if(s[i]=='B') vec[i]=vec[i-1];
            else vec[i]=vec[i-1]+1;
        }
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        int i=0;
        int j=k-1;
        int res=INT_MAX;
        while(j<n){
            int temp= vec[j]-vec[i];
            if(s[i]!='B') temp++;
            res=min(res,temp);
            j++;
            i++;
        }
        cout<<res<<endl;
    }


}