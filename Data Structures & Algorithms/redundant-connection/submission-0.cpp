class Solution {
public:
vector<int> par,rank;
int find(int a){
    if(a==par[a])return a;
    return par[a]=find(par[a]);
}
void merge(int a,int b){
    a=find(a);
    b=find(b);
    if(a==b)return;
    int x=rank[a],y=rank[b];
    if(x>=y){
        par[b]=a;
        rank[a]+=rank[b];
    }
    else {
        par[a]=b;
        rank[b]+=rank[a];
    }
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        par.assign(n+1,0);
        rank.assign(n+1,0);
        vector<int> ans(2);
        for(int i=1;i<=n;i++)par[i]=i;
        for(auto &v:edges){
            int a=v[0],b=v[1];
            if(find(a)==find(b)){
                ans[0]=a,ans[1]=b;
                break;
            }
            else merge(a,b);
        }
        return ans;
    }
};
