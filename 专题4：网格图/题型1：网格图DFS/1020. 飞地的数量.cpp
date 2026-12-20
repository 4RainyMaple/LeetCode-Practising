// 本题亦可用 BFS 做，性能会更好

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        function<void(int,int)> dfs = [&](int i, int j) {
            if ( i < 0 || j < 0 || i >= m || j >= n || !grid[i][j])
                return;
            grid[i][j] = 0;
            dfs(i - 1, j);
            dfs(i + 1, j);
            dfs(i, j - 1);
            dfs(i, j + 1);
        };
        for ( int i = 0; i < m; i++ )
        {
            if ( grid[i][0] )
                dfs(i, 0);
            if ( grid[i][n - 1] )
                dfs(i, n - 1); 
        }
        for ( int j = 0; j < n; j++ )
        {
            if ( grid[0][j] )
                dfs(0, j);
            if ( grid[m - 1][j] )
                dfs(m - 1, j);
        }
        int cnt = 0;
        for ( int i = 0; i < m; i++ )
            for ( int j = 0; j < n; j++ )
                cnt += grid[i][j];
        return cnt;
    }
};
