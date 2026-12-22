// 提供两种算法，其中 DFS 更好写，BFS 性能更好

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        return bfs(isConnected);
    }
    int dfs(vector<vector<int>>& isConnected){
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
    int bfs(vector<vector<int>>& isConnected){
        int n = isConnected.size();
        queue<int> q;
        vector<bool> vis(n, false);
        int ans = 0;
        for (int i = 0; i < n; i++){
            if (vis[i]) 
                continue;
            
            q.push(i);
            while (!q.empty()){
                int j = q.front();
                q.pop();
                vis[j] = true;
                for (int k = 0; k < n; k++){
                    if (isConnected[j][k] && !vis[k]){
                        vis[k] = true;
                        q.push(k);
                    }
                } 
            }
            ans++;
        }
        return ans;
    }
};
