class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n = len(nums)
        prev_len = 0
        res = 1
        i = 0
        while i < n:
            j = i
            while j + 1 < n and nums[j] <= nums[j + 1]:
                j += 1
            curr_len = j - i + 1
            res = max(res, min(curr_len + 1, n))
            merge_left = i - 2 >= 0 and nums[i - 2] <= nums[i]
            merge_right = i - 1 >= 0 and i + 1 < n and nums[i - 1] <= nums[i + 1]
            if merge_left or merge_right:
                res = max(res, prev_len + curr_len)
            prev_len = curr_len
            i = j + 1
        return res
