class Solution {
public:
    vector<bool> vis;
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vis.resize(n, false);
        dfs(rooms, 0);
        for (int i = 0; i < n; i++)
            if (!vis[i])
                return false;
        return true;
    }
    void dfs(vector<vector<int>>& rooms, int i){
        if (vis[i])
            return;
        vis[i] = true;
        for (int j : rooms[i])
            dfs(rooms, j);
    }
};
