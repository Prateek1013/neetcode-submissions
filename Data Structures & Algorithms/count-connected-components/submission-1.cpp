class Solution {
public:
vector<vector<int>> g;
vector<bool> vis;
void dfs(int node){
    vis[node]=1;
    for(auto &nbr:g[node]){
        if(!vis[nbr]) dfs(nbr);
    }
}
    int countComponents(int n, vector<vector<int>>& edges) {
        g.assign(n,vector<int>());
        for(auto &v:edges){
            int a=v[0],b=v[1];
            g[a].push_back(b);
            g[b].push_back(a);
        }
        int cnt=0;
        vis.assign(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]) {
                dfs(i);
                cnt++;
            }
        }
        return cnt;
    }
};
