
class Solution {
    int dfs(int node, vector<int> &adj, vector<bool> &visited,
            vector<int> &dist) {
        visited[node] = true;
        int tempAns = -1;

        int nbr = adj[node];

        if (nbr != -1) {
            if (!visited[nbr]) {
                dist[nbr] = dist[node] + 1;
                tempAns = max(tempAns, dfs(nbr, adj, visited, dist));
            }
            else if (dist[nbr] != -1) {
                tempAns = max(tempAns, dist[node] - dist[nbr] + 1);
            }
        }

        dist[node] = -1;
        return tempAns;
    }

public:
    int longestCycle(vector<int>& edges) {
        int v = edges.size();
        vector<bool> vis(v, false);
        vector<int> dist(v, -1);
        int ans = -1;

        for (int i = 0; i < v; i++) {
            if (!vis[i]) {
                dist[i] = 0;
                ans = max(ans, dfs(i, edges, vis, dist));
            }
        }

        return ans;
    }
};
