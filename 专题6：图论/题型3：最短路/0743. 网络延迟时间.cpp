class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // 建立邻接链表
        vector<vector<pair<int,int>>> adj(n + 1);
        for (const auto & t : times)
            adj[t[0]].push_back({t[1], t[2]});

        // 堆优化 Dijkstra
        const int INF = 1e9;
        vector<int> dist(n + 1, INF);
        dist[k] = 0;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, k});    // {距离，点}

        while (!pq.empty()){
            auto [d, u] = pq.top();
            pq.pop();

            if ( d > dist[u] )
                continue;

            for (const auto & [v, w] : adj[u]){
                if (dist[u] + w < dist[v]){
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            } 
        }

        // 统计最大距离
        int ans = 0;
        for (int i = 1; i <= n; i++){
            if (dist[i] == INF)
                return -1;
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};
