#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int trig=0;
        if(n==1) trig=1;
        vector<int> a;
        for(int i=0;i<n;i++) {
            int x;
            cin>>x;
            if(i==0) a.push_back(x);
            else if(x!=a[a.size()-1]) a.push_back(x);
        }
        // for(int i=0;i<a.size();i++) cout<<a[i]<<" ";
        // cout<<endl;
        if(a.size()==1){
            cout<<1<<endl;
            continue;
        }
        vector<int> temp(a.size());
        if(a[1]>a[0]) temp[0]=1;
        else temp[0]=-1;
        for(int i=1;i<a.size();i++){
            if(a[i]>a[i-1]) temp[i]=1;
            else temp[i]=-1;
        }
        int count=1;
        // for(int i=0;i<temp.size();i++) cout<<temp[i]<<" ";
        // cout<<endl;
        for(int i=1;i<temp.size()-1;i++){
            if(temp[i]!=temp[i+1]) count++;
        }
        count++;
        cout<<count<<endl;

    }
}