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
        int index=0;
        set<int> st;
        for(int i=0;i<n;i++){
            if(vec[i]>vec[index]) index=i;
            st.insert(vec[i]);
        }
        if(st.size()<=1) cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            for(int i=0;i<n;i++){
                if(vec[i]==vec[index]) cout<<2<<" ";
                else cout<<1<<" ";
            }
            cout<<endl;
        }
    }
}