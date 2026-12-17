class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int,int>> q;
        for ( int i = 0; i < n; i++ )
        {
            for ( int j = 0; j < n; j++ )
            {
                if ( grid[i][j] )
                    q.push({i, j});
            }
        }
        if ( q.empty() || q.size() == n * n )
            return -1;
        int step = 0;
        int dirs [4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        while ( !q.empty() )
        {
            int size = q.size();
            step++;
            for ( int i = 0; i < size; i++ )
            {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for ( const auto & d : dirs )
                {
                    int nr = r + d[0];
                    int nc = c + d[1];

                    if ( nr < 0 || nc < 0 || nr >= n || nc >= n || grid[nr][nc])
                        continue;
                    
                    grid[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
        return step - 1;    // 最后一轮没得扩散但是 step 仍多加了一
    }
};
