class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        int left = 1;
        int right = n;
        while ( left <= right )
        {
            int mid = ( left + right ) / 2;
            if ( citations[n - mid] >= mid )
                left = mid + 1;
            else
                right = mid - 1;
        }
        return right;   // 注意本题是左半边能满足
    }
};
