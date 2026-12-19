class Solution {
public:
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        function<bool(int,int)> dfs = [&](int i, int j) {
            if ( i < 0 || j < 0 || i >= m || j >= n )
                return false;   // 越界了，包不住
            if ( grid[i][j] != 0 )
                return true;    // 遇到水或来过的陆地都算包住
            grid[i][j] = -1;
            bool flag1 = dfs(i + 1, j);
            bool flag2 = dfs(i - 1, j);
            bool flag3 = dfs(i, j + 1);
            bool flag4 = dfs(i, j - 1);
            return flag1 && flag2 && flag3 && flag4;
        };
        int cnt = 0;
        for ( int i = 0; i < m; i++ )
            for ( int j = 0; j < n; j++ )
                if ( grid[i][j] == 0 && dfs(i, j) )
                    cnt++;  // 遇到一块没标记过的陆地，而且是封闭的
        return cnt;
    }
};
