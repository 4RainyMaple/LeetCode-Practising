class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        if ( k > m + n - 2 )    // k 很大直接返回
            return m + n - 2;
        queue<vector<int>> q;   // 引入第三个参数：当前路径到达此位置的剩余技能次数
        q.push({0, 0, k});      // 填入出发条件，技能剩余 k 次
        vector<vector<int>> maxRest(m, vector<int>(n, -1)); // 到达某位置最大的剩余技能次数
        int dirs[4][2] = {
            {-1, 0}, {1, 0}, {0, 1}, {0, -1}
        };

        int step = 0;
        while ( !q.empty() )
        {
            step++;
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int r = q.front()[0];
                int c = q.front()[1];
                int rest = q.front()[2];
                q.pop();
                for ( const auto & d : dirs )
                {
                    // 注意更新和检查顺序
                    int nr = r + d[0];
                    int nc = c + d[1];
                    
                    if ( nr < 0 || nc < 0 || nr >= m || nc >= n )
                        continue;
                    int nrest = rest - grid[nr][nc];
                    if ( nr == m - 1 && nc == n - 1 && nrest >= 0 )
                        return step;    // 到达终点，次数有余
                    
                    // 只有比历史来到这里剩余技能次数更多才值得入队
                    // 否则后来的（哪怕是同一层循环）一定不必前面优，不需考虑
                    if ( nrest > maxRest[nr][nc] )
                    {
                        maxRest[nr][nc] = nrest;
                        q.push({nr, nc, nrest});
                    }
                }
            }
        }
        return -1;
    }
};
