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
        vector<int> first;
        vector<int> second;
        int count=0;
        for(int i=0;i<n;i++){
            int n=first.size();
            int m=second.size();
            if(n==0) first.push_back(vec[i]);
            else if(vec[i]<=first[n-1] and m==0) first.push_back(vec[i]);
            else if(m==0) second.push_back(vec[i]);
            else if(vec[i]<=first[n-1] and vec[i]<=second[m-1]){
                if(first[n-1]<=second[m-1]) first.push_back(vec[i]);
                else second.push_back(vec[i]);
            }
            else if(vec[i]>first[n-1] and vec[i]>second[m-1]){
                if(first[n-1]<=second[m-1]) first.push_back(vec[i]);
                else second.push_back(vec[i]);
                count++;
            }
            else if(vec[i]<=first[n-1]) first.push_back(vec[i]);
            else second.push_back(vec[i]);
        }
        cout<<count<<endl;
    }
}