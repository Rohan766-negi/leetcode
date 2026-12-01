class Solution {
    void dfs(int node,vector<vector<int>>& rooms,vector<int> &vis){
       vis[node]=1;
       for( auto i:rooms[node]){
        if(!vis[i]){
            dfs(i,rooms,vis);
        }
       }

    }
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<int> vis(rooms.size(), 0);

        dfs(0, rooms,vis);

        for(int i = 0; i < rooms.size(); i++) {
            if(!vis[i]) {
                return false;
            }
        }

        return true;
    }
};