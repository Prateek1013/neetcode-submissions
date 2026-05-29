class Solution {
public:
const int inf=2147483647;
int dx[8]={-1,0,0,1,1,-1,-1,1};
int dy[8]={0,-1,1,0,-1,-1,1,1};
int n,m;
using ii=pair<int,int>;
bool inside(int x,int y,vector<vector<int>> &g)
{
    if(x<0 or x>=n or y<0 or y>=m or g[x][y]==-1) return 0;
    return 1;
}
void multibfs(vector<vector<int>>& g,vector<ii> v){
    queue<ii> q;
    for(auto x:v){
        q.push(x);
        g[x.first][x.second]=0;
    }
    while(!q.empty()){
        ii node=q.front(); q.pop();
        int i=node.first,j=node.second;
        for(int k=0;k<4;k++){
            int x=i+dx[k],y=j+dy[k];
            if(inside(x,y,g) && g[x][y]>g[i][j]+1) {
                g[x][y]=g[i][j]+1;
                q.push({x,y});
            } 
        }
    }
}
    void islandsAndTreasure(vector<vector<int>>& grid) {
        n=grid.size(),m=grid[0].size();
        vector<ii> v;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0) v.push_back({i,j});
            }
        }
        multibfs(grid,v);

    }
};
