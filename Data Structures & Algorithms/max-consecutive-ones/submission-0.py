class Solution:
    def findMaxConsecutiveOnes(self, nums: List[int]) -> int:
        maxCount = 0
        consecutive = 0
        for num in nums:
            if num == 1:
                consecutive += 1
            else:
                maxCount = max(maxCount, consecutive)
                consecutive = 0

        
        return max(maxCount, consecutive)