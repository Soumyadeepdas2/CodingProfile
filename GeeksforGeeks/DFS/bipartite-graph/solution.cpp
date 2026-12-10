class Solution {
public:
    bool isBipartite(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<int> color(n, -1);
        queue<int> q;
        for(int i = 0; i < n; i++) {

            if(color[i] == -1) {

                color[i] = 0;
                q.push(i);

                while(!q.empty()) {

                    int node = q.front();
                    q.pop();

                    for(int neigh : adj[node]) {

                        if(color[neigh] == -1) {
                            color[neigh] = 1 - color[node];
                            q.push(neigh);
                        }

                        else if(color[neigh] == color[node]) {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};