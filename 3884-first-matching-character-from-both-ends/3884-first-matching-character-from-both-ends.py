class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        n = len(s)
        for i in range(n // 2):
            if s[i] == s[n - 1 - i]:
                return i
        return n // 2 if n % 2 == 1 else -1
