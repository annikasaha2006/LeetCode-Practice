class Solution(object):
    def isPalindrome(self, s):
        """
        :type s: str
        :rtype: bool
        """
        s=s.lower()
        w=""
        for i in s :
            if i.isalnum():
                w+=i

        if w==w[::-1]:
            return True
        else:
            return False
        