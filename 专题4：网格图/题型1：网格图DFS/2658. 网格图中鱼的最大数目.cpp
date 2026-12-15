class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int ans = 0;
        for ( int i = 0; i < grid.size(); i++ )
            for ( int j = 0; j < grid[0].size(); j++ )
                if ( grid[i][j] > 0 )
                {
                    int cnt = dfs(i, j, grid);
                    ans = max(cnt, ans);
                } 
        return ans;
    }
    int dfs(int i, int j, vector<vector<int>>& grid)
    {
        if ( i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() )
            return 0;
        if ( grid[i][j] == 0 )
            return 0;
        int cnt = grid[i][j];
        grid[i][j] = 0;
        cnt += dfs(i, j + 1, grid);
        cnt += dfs(i, j - 1, grid);
        cnt += dfs(i + 1, j, grid);
        cnt += dfs(i - 1, j, grid);
        return cnt;
    }
};
