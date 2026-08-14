#include<bits/stdc++.h>
using namespace std;

int getsize(int i){
    int count=0;
    while(i>0){
        i=i/2;
        count++;
    }
    return count;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        if(n==2){
            cout<<0<<" "<<1<<endl;
            continue;
        }
        vector<int> vec(n);
        for(int i=n-1;i>0;i--){
            int temp=getsize(i);
            vec[i]=temp;
        }
        int trig=0;
        for(int i=n-1;i>0;i--){
            if(vec[i]>vec[i-1] and trig==0) {
                cout<<i<<" "<<0<<" ";
                trig=1;
            }
            else cout<<i<<" ";
        }
        cout<<endl;


    }
}