class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        int n = nums.size();
        for ( int j = 0; j < n - 1; j++ )
        {
            for ( int i = 0; i < n - j - 1; i++ )
            {
                if ( nums[i] <= nums[i + 1] )
                    continue;

                if ( !sameSetBit(nums[i], nums[i + 1]) )
                    return false;

                swap(nums[i], nums[i + 1]);
            }
        }
        
        return true;
    }

    bool sameSetBit(int x, int y)
    {
        int cnt1 = 0;
        int cnt2 = 0;
        for ( int i = 1; i <= pow(2, 8); i *= 2 )
        {
            cnt1 += (x & i) != 0;   // 比较运算比位运算优先
            cnt2 += (y & i) != 0;   // 注意是不等于0
        }
        return cnt1 == cnt2;
    }
};
