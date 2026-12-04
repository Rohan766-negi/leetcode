class Solution {
    void dfs(int node, int parent, map<int, list<int>>& adj,
             vector<int>& vis, vector<int>& disc,
             vector<int>& low, int &time,
             vector<vector<int>>& ans) {

        vis[node] = 1;

        disc[node] = low[node] = time;
        time++;

        for(auto i : adj[node]) {

            if(i == parent) {
                continue;
            }

            if(!vis[i]) {

                dfs(i, node, adj, vis, disc, low, time, ans);

                low[node] = min(low[node], low[i]);

                if(low[i] > disc[node]) {

                    vector<int> temp;
                    temp.push_back(node);
                    temp.push_back(i);

                    ans.push_back(temp);
                }
            }
            else {
                low[node] = min(low[node], disc[i]);
            }
        }
    }

public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {

        map<int, list<int>> adj;

        for(int i = 0; i < connections.size(); i++) {

            int u = connections[i][0];
            int v = connections[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<int>> ans;

        vector<int> disc(n, -1);
        vector<int> low(n, -1);
        vector<int> vis(n, 0);

        int time = 0;

        for(int i = 0; i < n; i++) {

            if(!vis[i]) {
                dfs(i, -1, adj, vis, disc, low, time, ans);
            }
        }

        return ans;
    }
};