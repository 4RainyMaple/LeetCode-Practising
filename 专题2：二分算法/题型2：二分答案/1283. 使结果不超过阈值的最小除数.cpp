class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left = 1;   // 左端点要为正，防止 mid 变为 0
        int right = ranges::max(nums) + 1;
        while ( left <= right )
        {
            int mid = ( left + right ) / 2;
            int sum = 0;
            for ( int n : nums )
                sum += n / mid + (n % mid != 0);    // 注意优先级
            if ( sum > threshold )
                left = mid + 1;
            else
                right = mid - 1;
        }
        return left;
    }
};
