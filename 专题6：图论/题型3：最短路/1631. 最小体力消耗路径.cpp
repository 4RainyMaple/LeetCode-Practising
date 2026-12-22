// 只要路径代价是不减的就能用Dijkstra算法

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        const int INF = 1e10;
        int m = heights.size(), n = heights[0].size();
        priority_queue<array<int,3>, vector<array<int,3>>, greater<array<int,3>>> pq;
        pq.push({0, 0, 0});
        vector<vector<int>> energy(m, vector<int>(n, INF));
        energy[0][0] = 0;
        int dirs[4][2] = {
            {0, 1}, {0, -1}, {1, 0}, {-1, 0}
        };
        while (!pq.empty()){
            auto [e, r, c] = pq.top();
            pq.pop();
            if (r == m - 1 && c == n - 1)
                return e;
            for (const auto & d : dirs){
                int nr = r + d[0];
                int nc = c + d[1];
                if (nr < 0 || nc < 0 || nr >= m || nc >= n) 
                    continue;
                int ne = max(e, abs(heights[nr][nc] - heights[r][c]));
                if (ne < energy[nr][nc]){
                    energy[nr][nc] = ne;
                    pq.push({ne, nr, nc});
                }
            }
        }
        return -1;
    }
};
