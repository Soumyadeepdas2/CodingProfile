class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {

        int n = adj.size();
        vector<vector<int>> ans(n);
        for (int src = 0; src < n; src++) {
            vector<bool> vis(n, false);
            function<void(int)> dfs = [&](int node) {
                for (int nei : adj[node]) {
                    if (!vis[nei]) {
                        vis[nei] = true;
                        ans[nei].push_back(src);
                        dfs(nei);
                    }
                }
            };
            dfs(src);
        }
        return ans;
    }
};