#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        stack<long long> st;
        st.push(a[0]);
        for(int i=1;i<n;i++){
            if((long long)st.top()+1 <a[i]) st.push(a[i]);
        }
        cout<<st.size()<<endl;
    }
}