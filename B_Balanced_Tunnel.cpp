#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    unordered_set<int> unst;
    int j=n-1;
    int i=n-1;
    int count=0;
    while(j>=0){
        if(a[j]==b[i]) {
            j--;
            i--;
        }
        else if(unst.find(b[i])!=unst.end()) i--;
        else{
            unst.insert(a[j--]);
            count++;
        }
    }
    cout<<count<<endl;
}