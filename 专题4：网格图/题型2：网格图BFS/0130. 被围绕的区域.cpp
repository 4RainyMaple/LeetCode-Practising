// 本题在 DFS 题单中亦有记载
// 一般来讲，DFS 代码更简洁，BFS 性能更好

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        queue<pair<int,int>> q;
        for ( int i = 0; i < m; i++ )
        {
            if ( board[i][0] == 'O' )
            {
                q.push({i ,0});
                board[i][0] = 'A';
            }
            if ( board[i][n - 1] == 'O' )
            {
                q.push({i, n - 1});
                board[i][n - 1] = 'A';
            }    
        }
        for ( int j = 0; j < n; j++ )
        {
            if ( board[0][j] == 'O' )
            {
                q.push({0, j});
                board[0][j] = 'A';
            }
            if ( board[m - 1][j] == 'O' )
            {
                q.push({m - 1, j});
                board[m - 1][j] = 'A';
            } 
        }
        int dirs[4][2] = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        while ( !q.empty() )
        {
            auto [r, c] = q.front();
            q.pop();
            for ( const auto & d : dirs )
            {
                int nr = r + d[0];
                int nc = c + d[1];
                if ( nr < 0 || nc < 0 || nr >= m || nc >= n || board[nr][nc] != 'O' )
                    continue;
                board[nr][nc] = 'A';
                q.push({nr, nc});
            }
        }
        for ( int i = 0; i < m; i++ )
        {
            for ( int j = 0; j < n; j++ )
            {
                if ( board[i][j] == 'O' )
                    board[i][j] = 'X';
                else if ( board[i][j] == 'A' )
                    board[i][j] = 'O';
            }
        } 
    }
};
