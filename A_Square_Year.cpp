#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        int x=stoi(s);
        int temp=sqrt(x);
        long long newtemp=temp*temp;
        if(newtemp==x){
            cout<<0<<" "<<temp<<endl;
        }
        else cout<<-1<<endl;
    }
}