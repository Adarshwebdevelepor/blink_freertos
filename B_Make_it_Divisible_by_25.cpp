#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        vector<int> vec;
        while(n>0){
            vec.push_back(n%10);
            n=(long long)n/10;
        }
        int res=1e9;
        for(int i=0;i<vec.size();i++){
            if(vec[i]==0){
                int temp=i;
                for(int j=i+1;j<vec.size();j++){
                    if(vec[j]==0 or vec[j]==5){
                        temp+=j-i-1;
                        res=min(res,temp);
                        break;
                    }
                }
                break;
            }
        }
        for(int i=0;i<vec.size();i++){
            if(vec[i]==5){
                int temp=i;
                for(int j=i+1;j<vec.size();j++){
                    if(vec[j]==2 or vec[j]==7){
                        temp+=j-i-1;
                        res=min(res,temp);
                        break;
                    }
                }
                break;
            }
        }
        cout<<res<<endl;
    }
}