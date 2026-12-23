class Solution {
public:
    long long countPairs(int n, vector<vector<int>>& edges) {
        // 建立邻接链表
        vector<vector<int>> adj(n);
        for (const auto & e :edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        long long ans = 0;
        long long seen = 0; // 遍历过的点
        vector<int> vis(n);
        queue<int> q;

        // BFS 求每个联通分量的大小
        for (int i = 0; i < n; i++){
            if (vis[i])
                continue;

            q.push(i);
            vis[i] = true;  // 只要入队就标记
            long long sz = 0; // 联通分量的大小
            while (!q.empty()){
                int u = q.front();
                q.pop();
                sz++;   // 每个节点都要算一次，统一放在出队处最稳妥
                for (int v : adj[u]){
                    if (!vis[v]){
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }

            ans += seen * sz;
            seen += sz;
        }
        return ans;
    }
};
