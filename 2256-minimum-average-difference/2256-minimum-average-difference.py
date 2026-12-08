class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        i, n = 0, len(nums)
        left, right = 0, sum(nums)
        res = (0, float('inf'))
        while i<n:
            curr = nums[i]
            left += curr
            right -= curr
            if n-i-1>0:
                diff = abs(left//(i+1) - right//(n-i-1))
            else:
                diff = left//(i+1)
            if diff<res[1]:
                res = (i, diff)
            i += 1
        return res[0]