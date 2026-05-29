class Solution {
public:
bool iscycle;
void dfs(char node,vector<int> &vis,string &ans) {
    if(iscycle)return;
    vis[node - 'a']=1;
    for(auto &nbr:g[node - 'a']) {
        if(!vis[nbr - 'a']) dfs(nbr,vis,ans);
        else if(vis[nbr - 'a'] == 1) {
            iscycle=1;
            return;
        }
    }
    vis[node - 'a']=2;
    ans+=node;

}
vector<vector<char>> g;
    string foreignDictionary(vector<string>& words) {
        int n=words.size();
        g.assign(26,vector<char>());
        unordered_set<char> present;
        for(auto &w : words) for(char c : w) present.insert(c);
        for(int i=1;i<n;i++) {
            string w1=words[i-1],w2=words[i];
            int x=0,y=0;
            int minL = min(w1.size(), w2.size());
            while(x < minL && w1[x]==w2[y]) {
                x++; y++;
            }
            if (x < w1.size() && y == w2.size()) return "";
            if (x < w1.size() && y < w2.size()) g[w1[x]-'a'].push_back(w2[y]);
        }
        string ans;
        vector<int> vis(26,0);
        iscycle=0;
        for(char c='z';c>='a';c--) {
            if(present.count(c) && !vis[c-'a']) dfs(c,vis,ans);
        }
        if(iscycle) return "";
        reverse(ans.begin(), ans.end());
        return ans;
    }
};