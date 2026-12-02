class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        // 猜上下界
        long long left = ranges::min(time) - 1;
        long long right = 1LL * ranges::min(time) * totalTrips; // 注意提前做类型转换
        while ( left <= right )
        {
            long long mid = ( left + right ) / 2;
            long long cnt = 0;
            for ( int t : time )
                cnt += mid / t;
            if ( cnt < totalTrips )
                left = mid + 1;
            else
                right = mid - 1;
        }
        return left;
    }
};
