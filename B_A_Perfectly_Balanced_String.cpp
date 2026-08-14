#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        unordered_set<char> st;
        int ind=0;
        int trig=0;
        int ntrig=0;
        for(int i=0;i<s.size();i++){
            if(st.find(s[i])!=st.end()){
                ntrig=1;
                if(s[i]==s[ind]) ind++;
                else {
                    trig=1;
                    break;
                }
            }
            else if(ntrig==1){
                trig=1;
                break;
            }
            else st.insert(s[i]);
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}