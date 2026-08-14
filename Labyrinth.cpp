#include<bits/stdc++.h>
using namespace std;

vector<int> dr={1,-1,0,0};
vector<int> dc={0,0,1,-1};
vector<char> direction={'D','U','R','L'};
vector<vector<pair<int,int>>> path(1001,vector<pair<int,int>>(1001));
vector<vector<char>> dir(1001,vector<char>(1001,'*'));
vector<vector<bool>> isvisited(1001,vector<bool>(1001));


bool isvalid(int x,int y,int n,int m){
    if(x<0 or x>=n or y<0 or y>=m) return false;
    return true;
}

int main(){
    int l,b;
    cin>>l>>b;
    vector<string> vec(l);
    pair<int,int> start;
    pair<int,int> end;
    for(int i=0;i<l;i++){
        cin>>vec[i];
        for(int j=0;j<b;j++){
            if(vec[i][j]=='A') start={i,j};
            else if(vec[i][j]=='B') end={i,j};
        }
    }
    queue<pair<int,int>> qu;
    qu.push(start);
    int trig=0;
    while(!qu.empty()){
        pair<int,int> cur=qu.front();
        qu.pop();
        for(int i=0;i<4;i++){
            int r=cur.first+dr[i];
            int c=cur.second+dc[i];
            if(isvalid(r,c,l,b)==true and vec[r][c]=='.' and isvisited[r][c]==false){
                qu.push({r,c});
                isvisited[r][c]=true;
                path[r][c]=cur;
                dir[r][c]=direction[i];
            }
            else if(isvalid(r,c,l,b)==true and vec[r][c]=='B'){
                path[r][c]=cur;
                dir[r][c]=direction[i];
                trig=1;
                break;
            }
        }
        if(trig==1) break;
    }
    if(trig==0){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    vector<char> res;
    while(end!=start){
        res.push_back(dir[end.first][end.second]);
        end=path[end.first][end.second];
    }
    cout<<res.size()<<endl;
    for(int i=res.size()-1;i>=0;i--) cout<<res[i];
    cout<<endl;

}