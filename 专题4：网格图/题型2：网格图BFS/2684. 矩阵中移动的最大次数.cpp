// 本题在 DFS 题单中，但是用 BFS 做的

class Solution {
public:
    int maxMoves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        for ( int i = 0; i < m; i++ )
            q.push({i, 0});
        int step = -1;
        // 这里不能做原地修改，因为入队后还要比较
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        while ( !q.empty() )
        {
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                auto [r, c] = q.front();
                q.pop();
                for ( int j = -1; j <= 1; j++ )
                {
                    int nr = r + j;
                    int nc = c + 1;
                    if ( nr < 0 || nc < 0 || nr >= m || nc >= n || visited[nr][nc] )
                        continue;
                    if ( grid[nr][nc] > grid[r][c] )
                    {
                        visited[nr][nc] = true;
                        q.push({nr, nc});
                    }   
                }        
            }
            step++;
        }
        return step;
    }
};
