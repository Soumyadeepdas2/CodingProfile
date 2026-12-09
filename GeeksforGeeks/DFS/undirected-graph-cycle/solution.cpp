class Solution {
public:

    bool dfs(int node, int parent,
             vector<vector<int>>& adj,
             vector<int>& vis) {
        vis[node] = 1;

        for (auto it : adj[node]) {

            if (!vis[it]) {
                if (dfs(it, node, adj, vis))
                    return true;
            }

            else if (it != parent) {
                return true;
            }
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {

            if (!vis[i]) {

                if (dfs(i, -1, adj, vis))
                    return true;
            }
        }
        return false;
    }
};