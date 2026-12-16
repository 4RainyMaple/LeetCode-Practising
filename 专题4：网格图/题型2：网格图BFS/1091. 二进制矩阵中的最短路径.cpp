class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if ( grid[0][0] )
            return -1;
        int n = grid.size();
        if ( n == 1 )
            return 1;
        int dirs[8][2] = {
            {1, 1}, {1, 0}, {1, -1}, {0, 1}, 
            {0, -1}, {-1, 1}, {-1, 0}, {-1, -1}
        };
        queue<pair<int,int>> q;
        q.push({0, 0});
        grid[0][0] = 1;
        int step = 1;
        while ( !q.empty() )
        {
            step++;
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for ( const auto d : dirs )
                {
                    int nr = row + d[0];
                    int nc = col + d[1];
                    if ( nr < 0 || nc < 0 || nr >= n || nc >= n )
                        continue;
                    if ( grid[nr][nc] )
                        continue;
                    if ( nr == n - 1 && nc == n - 1 )
                        return step;

                    grid[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
        return -1;
    }
};
