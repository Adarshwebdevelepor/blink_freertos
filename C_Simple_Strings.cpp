#include<bits/stdc++.h>
using namespace std;

char getfun(char prev,char post){
    for(char i='a';i<='z';i++){
        if(i!=prev and i!=post) return i;
    }
}

int main(){
    string s;
    cin>>s;
    vector<char> post;
    for(int i=0;i<s.size()-1;i++){
        post.push_back(s[i+1]);
    }
    post.push_back('*');
    char prev=s[0];
    for(int i=1;i<s.size();i++){
        if(s[i]==prev){
            prev=getfun(prev,post[i]);
            s[i]=prev;
        }
        else prev=s[i];
    }
    cout<<s<<endl;
}