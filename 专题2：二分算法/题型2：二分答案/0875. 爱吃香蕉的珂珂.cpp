class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = ranges::max(piles);
        while ( left <= right )
        {
            int mid = ( left + right ) / 2;
            int sum = 0;
            for ( int n : piles )
            {
                sum += n / mid + ( n % mid != 0 );
                if ( sum > h )  // 提高效率，也是个防溢出保护机制
                    break;
            }
            if ( sum <= h )
                right = mid - 1;
            else
                left = mid + 1;
        }
        return left;
    }
};
