class Solution(object):
    def concatWithReverse(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        #l1=[]
        #for i in range ((len(nums)-1),0,-1):
            #l1.append(i)
        
        merged=nums+nums[::-1]
        
        return merged
        