class Solution(object):
    def reverse(self, x):
        """
        :type x: int
        :rtype: int
        """
        res = 0
        if -2**31 > x or x > 2**31 - 1:
            return 0 
        x= str(x)
        if x[0] == "-":
            val = x[1:]
            reversed_str = val[::-1]
            res = int("-"+str(reversed_str)) 
        else:
            reversed_str = x[::-1]
            res = int(reversed_str)
        if -2**31 > res or res > 2**31 - 1:
            return 0 
        return res
        