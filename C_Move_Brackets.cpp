#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        stack<char> st;
        for(int i=0;i<n;i++){
            if(s[i]==')' and !st.empty()) st.pop();
            else if(s[i]=='(') st.push('(');
        }
        cout<<st.size()<<endl;
    }
}