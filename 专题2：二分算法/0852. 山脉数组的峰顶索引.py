class Solution:
    def peakIndexInMountainArray(self, arr: List[int]) -> int:
        left, right = 0, len(arr) - 1
        while left <= right:
            # 根据该点单调性判断二分
            mid = ( left + right ) // 2
            if arr[mid] > arr[mid + 1]:
                right = mid - 1
            else:
                left = mid + 1
        return left 
