class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        isExisted = set();
        for i in nums:
            if(i in isExisted): 
                return True
            else:
                isExisted.add(i)
        return False