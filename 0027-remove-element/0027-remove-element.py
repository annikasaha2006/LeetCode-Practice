class Solution(object):
    def removeElement(self, nums, val):
        """
        :type nums: List[int]
        :type val: int
        :rtype: int
        """
        k=len(nums)-1
        j=-1
        count=0
        for  i in nums:
            if i!=val:
                nums[count]=i
                count+=1
                
        return count
        