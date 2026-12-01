class Solution(object):
    def getConcatenation(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
       # int l1=[]
        #l1 = eval(input("Enter a list: "))
        l2=[]
        for i in nums:
            l2.append(i)
        merged=nums+l2
        return merged

