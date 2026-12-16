class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        // 标记四种方向
        int dirs[4][2] = {
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };
        queue<pair<int,int>> q;
        int x = entrance[0];
        int y = entrance[1];
        q.push({x, y});
        maze[x][y] = '+';
        int steps = 0;
        while ( !q.empty() )
        {
            steps++;
            // 第二层循环，每轮只处理循环开始前队列中格子，过程中新增的格子留给下一轮处理
            int size = q.size();
            for ( int i = 0; i < size; i++ )
            {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for ( const auto d : dirs )
                {
                    // 注意这里在尝试不同的方向，不能直接修改原来的下标
                    int nr = row + d[0];
                    int nc = col + d[1];
                    int m = maze.size();
                    int n = maze[0].size();
                    if ( nr < 0 || nc < 0 || nr >= m || nc >= n )
                        continue;
                    if ( maze[nr][nc] == '+' )
                        continue;
                    if ( nr == 0 || nr == m - 1 || nc == 0 || nc == n - 1 )
                        return steps;

                    // 符合要求且未出迷宫的点入队，将格子改为墙
                    maze[nr][nc] = '+';
                    q.push({nr, nc});
                }
            }
        }
        return -1;
    }
};
