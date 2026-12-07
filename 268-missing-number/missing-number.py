class Solution(object):
    def missingNumber(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        n=len(nums)
        for i in range (0,n+1,1):
            if(i not in nums):
                print(i)
                num=i
                break
            
        return num
        