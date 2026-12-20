// 本题在 DFS 题单中，但是用 BFS 做更好

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        // 从边界开始往里面淹没陆地，剩余淹不掉的就是飞地
        for ( int i = 0; i < m; i++ )
        {
            if ( grid[i][0] )
            {
                q.push({i, 0});
                grid[i][0] = 0;
            }
            if ( grid[i][n - 1] )
            {
                q.push({i, n - 1});
                grid[i][n - 1] = 0;
            }  
        }
        for ( int j = 0; j < n; j++ )
        {
            if ( grid[0][j] )
            {
                q.push({0, j});
                grid[0][j] = 0;
            }
            if ( grid[m - 1][j] )
            {
                q.push({m - 1, j});
                grid[m - 1][j] = 0;
            }
        }
        int dirs[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        while ( !q.empty() )
        {
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                auto [r, c] = q.front();
                q.pop();
                for ( const auto & d : dirs )
                {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    if ( nr < 0 || nc < 0 || nr >= m || nc >= n || !grid[nr][nc] )
                        continue;
                    grid[nr][nc] = 0;
                    q.push({nr, nc});
                }
            }
        }
        int cnt = 0;
        for ( int i = 0; i < m; i++ )
            for ( int j = 0; j < n; j++ )
                cnt += grid[i][j];
        return cnt;
    }
};
