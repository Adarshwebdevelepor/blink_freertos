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
        vector<int> mini(n);
        vector<int> maxi(n);
        mini[0]=0;
        maxi[n-1]=n-1;
        for(int i=1;i<n;i++){
            if(vec[i]<vec[mini[i-1]]) mini[i]=i;
            else mini[i]=mini[i-1];
        }
        for(int j=n-2;j>=0;j--){
            if(vec[j]<vec[mini[j+1]]) maxi[j]=j;
            else maxi[j]=j+1;
        }
        int trig=0;
        
        for(int i=1;i<n-1;i++){
            if(vec[i]>vec[mini[i]] and vec[i]>vec[maxi[i]]){
                cout<<"YES"<<endl;
                cout<<mini[i]+1<<" "<<i+1<<" "<<maxi[i]+1<<endl;
                trig++;
                break;
            }
        }
        if(trig==0) cout<<"NO"<<endl;
    }
}