#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        stack<char> st;
        st.push(s[0]);
        int trig=0;
        for(int i=1;i<s.size();i++){
            if(s[i]=='(') st.push(s[i]);
            else st.pop();
            if(st.empty() and i!=s.size()-1){
                trig=1;
                break;
            }
        }
        if(trig==0) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;

    }
}