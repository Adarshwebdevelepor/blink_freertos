#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int count=0;
        vector<int> temp;
        long long ntemp;
        for(int i=1;i<n;i++){
            if(vec[i]==vec[0]) {
                count++;
                temp.push_back(i+1);
            }
            else ntemp=i+1;
        }
        if(count==n-1){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
        for(int i=1;i<n;i++){
            if(vec[i]!=vec[0]) cout<<1<<" "<<i+1<<endl;
        }
        for(int i=0;i<temp.size();i++) cout<<ntemp<<" "<<temp[i]<<endl;
    }
}