class Solution {
     bool dfs(int node, vector<vector<int>>& graph, vector<int>& visited) {

        if (visited[node] == 1) {
            return false;
        }

        if (visited[node] == 2) {
            return true;
        }

        visited[node] = 1;

        for (int j = 0; j < graph[node].size(); j++) {
            int adj = graph[node][j];

            if (!dfs(adj, graph, visited)) {
                return false;
            }
        }

        visited[node] = 2;
        return true;
    }
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int>ans;
        vector<int> visited(graph.size(), 0);

        for (int i = 0; i < graph.size(); i++) {

            if (dfs(i, graph, visited)) {
                ans.push_back(i);
            }
        }
      
        return ans;
    }
};