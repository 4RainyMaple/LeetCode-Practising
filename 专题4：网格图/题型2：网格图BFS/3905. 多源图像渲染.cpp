class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> grid(n ,vector<int>(m));
        queue<pair<int,int>> q;
        // 只需给 sources 排序，这样每轮循环都会给颜色大的先排序
        sort(sources.begin(), sources.end(), [](vector<int> s1, vector<int> s2){
            return s1[2] > s2[2];
        });
        for ( const auto & s : sources )
        {
            q.push({s[0], s[1]});
            grid[s[0]][s[1]] = s[2];
        }
        int dirs[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        while ( !q.empty() )
        {
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for ( const auto & d : dirs )
                {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    if ( nr < 0 || nc < 0 || nr >= n || nc >= m || grid[nr][nc] > 0 )
                        continue;

                    grid[nr][nc] = grid[r][c];
                    q.push({nr, nc});
                }
            }
        }
        return grid;
    }
};
