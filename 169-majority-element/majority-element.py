class Solution(object):
    def majorityElement(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        l=[]
        n=len(nums)
        for i in nums:
            if i not in l:
                if nums.count(i)>(n/2) and i not in l:
                    return i
            
            l.append(i)

        