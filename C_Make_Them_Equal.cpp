#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        char ch;
        cin>>ch;
        string s;
        cin>>s;
        vector<int> vec;
        for(int i=0;i<n;i++) if(s[i]!=ch) vec.push_back(i+1);
        int j=n;
        if(vec.size()==0){
            cout<<0<<endl;
            continue;
        }
        if(vec.size()==n){
            cout<<2<<endl;
            cout<<n-1<<" "<<n<<endl;
            continue;
        }
        for(int i=vec.size()-1;i>=0;i--){
            if(vec[i]==j) j--;
            else break;
        }
        int trig=0;
        for(int i=0;i<vec.size();i++){
            if(vec[i]%j==0){
                trig=1;
                break;
            }
        }
        if(trig==0){
            cout<<1<<endl;
            cout<<j<<endl;
        }
        else{
            cout<<2<<endl;
            cout<<n-1<<" "<<n<<endl;
        }
    }
}