class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        vector<vector<int>> adj(V);
        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visited(V, 0);
        queue<pair<int, int>> q;
        q.push({0, -1});
        visited[0] = 1;
        while (!q.empty()) {
            int node = q.front().first;
            int parent = q.front().second;
            q.pop();

            for (int neighbour : adj[node]) {

                if (!visited[neighbour]) {
                    visited[neighbour] = 1;
                    q.push({neighbour, node});
                }
                else if (neighbour != parent) {
                    return false;
                }
            }
        }
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                return false;
            }
        }
        return true;
    }
};