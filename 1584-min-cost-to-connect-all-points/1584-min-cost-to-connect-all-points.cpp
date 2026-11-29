class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<bool> visited(points.size(), 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
    
    int ans=0;
    int n=points.size();

    pq.push({0,0});

    for( int i=0; i<points.size(); i++){
         int cost = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if(visited[u]) {
                i--;
                continue;
            }

            visited[u] = true;
            ans += cost;

            for(int j = 0; j < n; j++) {
                if(!visited[j]) {
                    int dist = abs(points[u][0] - points[j][0])
                             + abs(points[u][1] - points[j][1]);

                    pq.push({dist, j});
                }
            }

    }

    return ans;
    }
};