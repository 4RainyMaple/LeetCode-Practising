class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int,int>> q;
        int dirs[4][2] = {
            {0, 1}, {0, -1}, {1, 0}, {-1, 0}
        };
        function<void(int,int)> dfs = [&](int i, int j) {
            if ( i < 0 || j < 0 || i >= n || j >= n || grid[i][j] != 1 )
                return;

            grid[i][j] = 2;     // 注意标记要放到递归内部
            q.push({i, j});
            for ( const auto d : dirs )
                dfs(i + d[0], j + d[1]);
        };

        for ( int i = 0; i < n; i++ )
        {
            for ( int j = 0; j < n; j++ )
                if ( grid[i][j] )
                {
                    dfs(i, j);
                    goto out;
                }
        }
        out:    

        int step = 0;
        while ( !q.empty() )
        {
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for ( const auto d : dirs )
                {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    if ( nr < 0 || nc < 0 || nr >= n || nc >= n || grid[nr][nc] == 2 )
                        continue;
                    if ( grid[nr][nc] == 1 )
                        return step;
                    
                    if ( grid[nr][nc] == 0 )
                    {
                        grid[nr][nc] = 2;
                        q.push({nr, nc});
                    }
                }
            }
            step++;     // 每轮完成之后才增加步数
        }
        return step;
    }
};
