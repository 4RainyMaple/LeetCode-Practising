// 本题在题单中是 DFS 题型，但是采取了 BFS 的做法
class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        if ( m == 1 && n == 1 )
            return true;
        // 0 上 1 下 2 左 3 右
        int port[7][4] = {
            {0, 0, 0, 0},   // 占位
            {0, 0, 1, 1},   // street 1 联通左右
            {1, 1, 0, 0},   // street 2 联通上下
            {0, 1, 1, 0},   // street 3 联通左下
            {0, 1, 0, 1},   // street 4 联通右下
            {1, 0, 1, 0},   // street 5 联通左上
            {1, 0, 0, 1}    // street 6 联通右上
        };
        int dirs[4][2] = {
            {-1, 0}, {1, 0}, {0, -1}, {0, 1}
        };

        for ( int startDir = 0; startDir < 4; startDir++ )
        {
            if ( !port[grid[0][0]][startDir] )
                continue;

            int r = 0, c = 0, d = startDir; // d 表示当前前进的方向
            while (true)
            {
                r += dirs[d][0];
                c += dirs[d][1];

                int inDir = 1 ^ d;  // 防止走回头路
                if ( r < 0 || c < 0 || r >= m || c >= n || !port[grid[r][c]][inDir] )
                    break;

                if ( r == m - 1 && c == n - 1 )
                    return true;

                if ( r == 0 && c == 0 ) // 检查打转的情况
                    return false;

                for ( int nd = 0; nd < 4; nd++ )
                {
                    if ( nd != inDir && port[grid[r][c]][nd] )
                    {
                        d = nd;     // 更新前进方向
                        break;
                    }
                }
            }
        }
        return false;
    }
};
