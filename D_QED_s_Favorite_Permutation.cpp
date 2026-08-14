#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
    int n,q;
    cin>>n>>q;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    string str;
    cin>>str;
    vector<int> postmin(n);
    postmin[n-1]=vec[n-1];
    for(int i=n-2;i>=0;i--) postmin[i]=min(vec[i],postmin[i+1]);
    // for(int i=0;i<n;i++) cout<<postmin[i]<<" ";
    // cout<<endl;
    map<int,int> unmp;
    for(int i=0;i<n-1;i++){
        if(str[i]=='L' and str[i+1]=='R' and (-postmin[i+1]+i+2)>0){
            unmp[-postmin[i+1]+i+2]++;
        }
    }
    // for(auto x:unmp){
    //     cout<<x.first<<" -> "<<x.second<<endl;
    // }
    int count=1;
    while(q--){
        int a;
        cin>>a;
        if(str[a-1]=='L'){
            if(a<n and str[a]=='R') {
                if(unmp[-postmin[a]+a+1]>0) {
                    unmp[-postmin[a]+a+1]--;
                    if(unmp[-postmin[a]+a+1]==0) unmp.erase(-postmin[a]+a+1);
                }
            }
            // if(unmp.empty()) cout<<" **"<<endl;
            if(a-2>=0 and str[a-2]=='L'){
                if((-postmin[a-1]+a)>0){
                    unmp[-postmin[a-1]+a]++;
                }
            }
        }
        else{
            if(a-2>=0 and str[a-2]=='L'){
                if(a-postmin[a-1]>0) {
                    unmp[a-postmin[a-1]]--;
                    if(unmp[a-postmin[a-1]]==0) unmp.erase(a-postmin[a-1]);
                }
            }
            if(a<n and str[a]=='R'){
                if(a+1-postmin[a]>0) unmp[a+1-postmin[a]]++;
            }
        }
        // for(auto x:unmp){
        //     cout<<x.first<<" -> "<<x.second<<endl;
        // }
        str[a-1]=='L'?str[a-1]='R':str[a-1]='L';
        if(unmp.upper_bound(0)!=unmp.end()) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    }
}