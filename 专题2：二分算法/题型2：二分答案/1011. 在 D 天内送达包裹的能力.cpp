class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = ranges::max(weights);
        int right = accumulate(weights.begin(), weights.end(), 0);
        while ( left <= right )
        {
            int mid = ( left + right ) / 2;
            int sum = 0;
            int time = 1;
            // 比较所需时间即可
            for ( int weight :weights )
            {
                sum += weight;
                if ( sum > mid )
                {
                    sum = weight;
                    time++;
                }
            }
            if ( time <= days )
                right = mid - 1;
            else
                left = mid + 1;
        }
        return left;
    }
};
