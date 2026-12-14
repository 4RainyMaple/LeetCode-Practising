class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        for ( int i = 0; i < grid.size(); i++ )
            for ( int j = 0; j < grid[0].size(); j++ )
                if ( grid[i][j] == 1 )
                {
                    int area = dfs(i, j, grid);
                    ans = max(ans, area);
                }

        return ans;
    }
    int dfs(int i, int j, vector<vector<int>>& grid)
    {
        if ( i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() )
            return 0;
        if ( grid[i][j] != 1 )
            return 0;
        grid[i][j] = 2;
        int area = 1;
        area += dfs(i, j + 1, grid);
        area += dfs(i, j - 1, grid);
        area += dfs(i + 1, j, grid);
        area += dfs(i - 1, j, grid);
        return area;
    }
};
