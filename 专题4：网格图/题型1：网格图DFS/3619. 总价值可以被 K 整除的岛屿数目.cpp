class Solution {
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int cnt = 0;
        for ( int i = 0; i < grid.size(); i++ )
            for ( int j = 0; j < grid[0].size(); j++ )
                if ( grid[i][j] > 0 )
                {
                    long long value = dfs(i, j, grid);
                    if ( value % k == 0 )
                        cnt++;
                }

        return cnt;
    }
    long long dfs(int i, int j, vector<vector<int>>& grid)
    {
        if ( i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() )
            return 0;
        if ( grid[i][j] <= 0 )
            return 0;
        long long value = grid[i][j];
        grid[i][j] = -1;
        value += dfs(i - 1, j, grid);
        value += dfs(i + 1, j, grid);
        value += dfs(i, j + 1, grid);
        value += dfs(i, j - 1, grid);
        return value;
    }
};
