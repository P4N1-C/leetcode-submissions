class Solution:
    def simulateArray(self, nums: list[int], k: int) -> list[int]:
        n = len(nums)
        while k > 0:
            arr = nums.copy()
            if(nums[0] <= nums[1]): 
                arr[0] -= 1
            for i in range(1,n-1):
                if (nums[i] > nums[i - 1]):
                    arr[i] += 1
                if (nums[i] <= nums[i + 1]):
                    arr[i] -= 1
            if(nums[n-1] > nums[n-2]):
                arr[n-1] += 1
            nums = arr
            k -= 1
        return arr


        