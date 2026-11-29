class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int ans = 0;
        int maxTime = neededTime[0];    // 注意初始化
        int n = colors.size();
        for ( int i = 1; i < n; i++ )
        {
            // 重置最大时间
            if ( colors[i] != colors[i - 1] )
                maxTime = neededTime[i];
            
            // 当前和之前最大挑个小的，然后更新最大时间
            else
            {
                ans += min(neededTime[i], maxTime);
                maxTime = max(neededTime[i], maxTime);
            }
        }
        return ans;
    }
};
