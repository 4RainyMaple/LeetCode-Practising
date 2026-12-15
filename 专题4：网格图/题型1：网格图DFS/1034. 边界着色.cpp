class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        int target = grid[row][col];
        function<bool(int, int)> dfs = [&](int i, int j) -> bool {
            if ( i < 0 || j < 0 || i >= m || j >= n )
                return false;
            if ( visited[i][j] )
                return true;
            if ( grid[i][j] != target )
                return false;
            visited[i][j] = true;
            bool flag = true;   // 表示是否位内部格子
            if ( !dfs(i, j + 1) )
                flag = false;
            if ( !dfs(i, j - 1) )
                flag = false;
            if ( !dfs(i + 1, j) )
                flag = false;
            if ( !dfs(i - 1, j) )
                flag = false;
            if ( !flag )        // 不要直接用或运算（短路运算符）
                grid[i][j] = color;
            return true;
        };
        dfs(row, col);
        return grid;
    }
};
