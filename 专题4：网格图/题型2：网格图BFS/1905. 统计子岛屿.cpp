class Solution {
public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid1.size();
        int n = grid1[0].size();
        queue<pair<int,int>> q;
        int ans = 0;
        int dirs[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        for ( int i = 0; i < m; i++ ){
            for ( int j = 0; j < n; j++ ){
                if ( !grid2[i][j] )
                    continue;

                bool isSub = true;  // 从当前陆地开始淹没岛屿，如果有某块陆地在1中时水域则不是子岛屿
                q.push({i, j});
                while ( !q.empty() ){
                    int size = q.size();
                    for ( int k = 0; k < size; k++ ){
                        auto [r, c] = q.front();
                        q.pop();
                        if ( !grid1[r][c] )
                            isSub = false;  // 注意不能直接退出，要淹没整座岛屿
                        for ( const auto & d : dirs ){
                            int nr = r + d[0];
                            int nc = c + d[1];
                            if ( nr < 0 || nc < 0 || nr >= m || nc >= n || !grid2[nr][nc] )
                                continue;

                            grid2[nr][nc] = 0;
                            q.push({nr, nc});
                        }
                    }
                }
                if ( isSub )
                    ans++;
            }
        }
        return ans;
    }
};
