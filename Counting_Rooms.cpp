#include<bits/stdc++.h>
using namespace std;
vector<int> dc={1,-1,0,0};
vector<int> dr={0,0,1,-1};
vector<vector<bool>> isvisited(1001,vector<bool>(1001,false));

bool isvalid(int r,int c,int l,int b){
    if(r<0 or r>=l or c<0 or c>=b) return false;
    return true;
}
void update(int i,int j,int l,int b,vector<string>&vec){
    isvisited[i][j]=true;
    for(int k=0;k<4;k++){
        int r=i+dr[k];
        int c=j+dc[k];
        if(isvalid(r,c,l,b)==true and isvisited[r][c]==false and vec[r][c]=='.')update(r,c,l,b,vec);
    }
}

int main(){
    int l,b;
    cin>>l>>b;
    vector<string> vec(l);
    for(int i=0;i<l;i++) cin>>vec[i];
    int res=0;
    for(int i=0;i<l;i++){
        for(int j=0;j<b;j++){
            if(isvisited[i][j]==false and vec[i][j]=='.'){
                res++;
                update(i,j,l,b,vec);
            }
        }
    }
    cout<<res<<endl;
}