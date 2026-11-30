class Solution {
public:
    bool targetSum(vector<int>& nums, int target, int i , int sum) {
        if(sum > target)
            return false;
        if(i >= nums.size()) {
            if(sum == target)
                return true;
            return false;
        }
        return targetSum(nums, target, i+1, sum+nums[i]) ||
                targetSum(nums, target, i+1, sum);
    }
    bool canPartition(vector<int>& nums) {
        int totSum = 0;
        for(int i = 0 ; i <nums.size(); i++) {
            totSum += nums[i];
        }
        if(totSum & 1) return false;
        int target = totSum/2;
        return targetSum(nums, target, 0, 0);
    }
};
