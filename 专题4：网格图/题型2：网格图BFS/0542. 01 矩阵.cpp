class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<pair<int,int>> q;
        for ( int i = 0; i < m; i++ )
        {
            for ( int j = 0; j < n; j++ )
            {
                if ( mat[i][j] == 0 )
                    q.push({i, j});
                else
                    mat[i][j] = -1;  // 注意：因为后面距离可能为 1，为准确找到未访问的 1 格子，先把所有 1 改为 -1
            }
        }

        int step = 0;
        int dirs[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        while ( !q.empty() )
        {
            step++;
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for ( const auto d : dirs )
                {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    
                    if ( nr < 0 || nc < 0 || nr >= m || nc >= n || mat[nr][nc] >= 0 )
                        continue;

                    mat[nr][nc] = step;
                    q.push({nr, nc});
                }
            }
        }
        return mat;
    }
};
