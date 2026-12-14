class Solution {
public:
    void dfs1(int node, vector<vector<int>>& adj,
              vector<int>& vis, stack<int>& st) {

        vis[node] = 1;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs1(it, adj, vis, st);
            }
        }

        st.push(node);
    }

    void dfs2(int node, vector<vector<int>>& adj,
              vector<int>& vis) {

        vis[node] = 1;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs2(it, adj, vis);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> vis(V, 0);
        stack<int> st;
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs1(i, adj, vis, st);
            }
        }
        vector<vector<int>> rev(V);

        for (int i = 0; i < V; i++) {
            for (int it : adj[i]) {
                rev[it].push_back(i);
            }
        }
        fill(vis.begin(), vis.end(), 0);

        int count = 0;

        while (!st.empty()) {
            int node = st.top();
            st.pop();

            if (!vis[node]) {
                count++;
                dfs2(node, rev, vis);
            }
        }

        return count;
    }
};