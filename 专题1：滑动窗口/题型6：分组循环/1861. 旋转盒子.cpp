class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        int m = boxGrid.size();
        int n = boxGrid[0].size();
        vector<vector<char>> ans(n);
        for ( int i = 0; i < n; i++ )
            ans[i].resize(m, '.');

        for ( int i = 0; i < m; i++ )
        {
            int cnt = 0;
            for ( int j = 0; j < n; j++ )
            {
                char item = boxGrid[i][j];
                if ( item == '.' )
                    continue;
                else if ( item == '#' )
                    cnt++;
                else
                {
                    ans[j][m - i - 1] = '*';
                    for ( int k = 1; k <= cnt; k++ )
                        ans[j - k][m - i - 1] = '#';
                    cnt = 0;
                }
            }
            for ( int k = 1; k <= cnt; k++ )
                ans[n - k][m - i - 1] = '#'; 
        }
        return ans;
    }
};
