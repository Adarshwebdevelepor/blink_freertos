#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string a,b;
        cin>>a>>b;
        vector<int> vec;
        int o=0;
        int z=0;
        vec.push_back(-1);
        for(int i=0;i<n;i++){
            if(a[i]=='0') z++;
            else o++;
            if(o==z) vec.push_back(i);
        }
        int trig=0;
        // for(int i=0;i<vec.size();i++) cout<<vec[i]<<" ";
        // cout<<endl;
        for(int i=1;i<=vec.size()-1;i++){
            int st=0;
            int nst=0;
            for(int j=vec[i-1]+1;j<=vec[i];j++){
                if(a[j]==b[j])st++;
                else nst++;
            }
            if(st==0 or nst==0) continue;
            else{
                trig=1;
                break;
            }
        }
        for(int i=vec[vec.size()-1]+1;i<n;i++){
            if(a[i]!=b[i]) {
                trig=1;
                break;
            }
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;

    }
}