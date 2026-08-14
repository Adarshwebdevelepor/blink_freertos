#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        unordered_set<int> st;
        int same=0;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            if(a==k)same++;
            else if(a<k)st.insert(a);
        }
        int temp=k-st.size()-same;
        int res=same;
        if(temp>0) res+=temp;
        cout<<res<<endl;
    }
}