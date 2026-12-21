class Solution {
public:
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size();
        int m = moveTime[0].size();
        const int INF = 1e10;
        vector<vector<int>> time(n, vector<int>(m, INF));
        priority_queue<array<int,3>, vector<array<int,3>>, greater<array<int,3>>> pq;
        pq.push({0, 0, 0});
        int dirs[4][2] = {
            {0, 1}, {0, -1}, {1, 0}, {-1, 0}
        };
        while (!pq.empty()){
            auto [t, r, c] = pq.top();
            if (r == n - 1 && c == m - 1)
                return t;
            pq.pop();
            for (const auto & d : dirs){
                int nr = r + d[0];
                int nc = c + d[1];
                if (nr < 0 || nc < 0 || nr >= n || nc >= m)
                    continue;
                // 横纵坐标加起来是偶数就花费一秒，否则2秒
                int nt = max(moveTime[nr][nc], t) + (r + c) % 2 + 1;
                if (nt < time[nr][nc]){
                    time[nr][nc] = nt;
                    pq.push({nt, nr, nc});
                }
            }
        }
        return -1;
    }
};
