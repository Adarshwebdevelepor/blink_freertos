#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    unordered_map<string,int> unmp;
    int res=1;
    unmp["polycarp"]=1;
    while(tc--){
        string name1,mid,name2;
        cin>>name1>>mid>>name2;
        for(int i=0;i<name1.size();i++) name1[i]=tolower(name1[i]);
        for(int i=0;i<name2.size();i++) name2[i]=tolower(name2[i]);
        // cout<<name1<<" "<<mid<<" "<<name2<<endl;
        if(unmp.find(name2)!=unmp.end()){
            unmp[name2]--;
            if(unmp[name2]==0) unmp.erase(name2);
            unmp[name1]++;
            res++;
        }
    }
    cout<<res<<endl;
}