class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> vis(n, false);
        function<void(int)> dfs = [&](int i){
            if (vis[i]) return;
            vis[i] = true;
            for (int j = 0; j < n; j++)
                if (isConnected[i][j])
                    dfs(j);
        };
        int ans = 0;
        for (int i = 0; i < n; i++){
            if (!vis[i]){
                dfs(i);
                ans++;
            }
        }
        return ans;
    }
};
