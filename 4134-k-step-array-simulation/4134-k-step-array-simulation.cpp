class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> arr = nums;
        int n = nums.size();
        while(k--) {
            if(nums[0] <= nums[1]) arr[0]--;
            for(int i = 1; i < n - 1; i++) {
                if(nums[i] > nums[i-1]) arr[i]++;
                if(nums[i] <= nums[i + 1]) arr[i]--;
            }
            if(nums[n-1] > nums[n - 2]) arr[n-1]++;
            nums = arr;
        }
        return arr;
    }
};