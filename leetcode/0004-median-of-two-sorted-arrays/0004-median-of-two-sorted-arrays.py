class Solution(object):
    def findMedianSortedArrays(self, nums1, nums2):
        """
        :type nums1: List[int]
        :type nums2: List[int]
        :rtype: float
        """
        val = sorted(nums1 + nums2)
        length = len(val)
        mid = length//2

        if length % 2 == 0:
            return (val[mid-1] + val[mid])/2.0
        else:
            return float(val[mid])