#include<bits/stdc++.h>
using namespace std;

void checkprime(vector<bool>&prime){
    for(long long i=1;i<=1e5;i++){
        int count=0;
        for(int j=2;j*j<=i;j++){
            if(i%j==0) {
                count++;
                break;
            }
        }
        if(count==0) prime[i]=true;
        else prime[i]=false;
    }
}

int main(){
    vector<bool> prime(1e6);
    checkprime(prime);
    int tc;
    cin>>tc;
    while(tc--){
        int d;
        cin>>d;
        long long num=1+d;
        vector<int> vec;
        while(prime[num]==false){
            num=num+1;
        }
        vec.push_back(num);
        num=num+d;
        while(prime[num]==false){
            num=num+1;
        }
        vec.push_back(num);
        long long x=vec[0]*vec[1];
        // cout<<vec[0]<<" -- "<<vec[1]<<endl;
        cout<<x<<endl;
    }
}