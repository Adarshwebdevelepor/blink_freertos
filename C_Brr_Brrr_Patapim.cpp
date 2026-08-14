#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<vector<int>> vec(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cin>>vec[i][j];
        }
        unordered_set<int> unst;
        vector<int> res;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(unst.find(vec[i][j])==unst.end()) {
                    res.push_back(vec[i][j]);
                    unst.insert(vec[i][j]);
                }

            }
        }
        vector<int> temp;
        for(int i=1;i<=(2*n);i++){
            if(unst.find(i)==unst.end()){
                temp.push_back(i);
            }
        }
        for(int i=0;i<temp.size();i++) cout<<temp[i]<<" ";
        for(int i=0;i<res.size();i++) cout<<res[i]<<" ";
        cout<<endl;

    }
}