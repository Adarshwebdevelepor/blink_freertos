#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string a,b;
        cin>>a>>b;
        int res=INT_MAX;
        for(int i=0;i<a.size();i++){
            for(int j=a.size()-1;j>=i;j--){
                string temp1="";
                for(int i1=i;i1<=j;i1++) temp1+=a[i1];
                for(int k=0;k<b.size();k++){
                    for(int l=b.size()-1;l>=k;l--){
                        string temp2="";
                        for(int i2=k;i2<=l;i2++) temp2+=b[i2];
                        int n=a.size()+b.size()-2*temp1.size();
                        if(temp1==temp2) {
                            res=min(res,n);
                            // cout<<temp1<<endl;
                        }
                    }
                }
            }
        }
        if(res!=INT_MAX) cout<<res<<endl;
        else cout<<a.size()+b.size()<<endl;
        

    }
}