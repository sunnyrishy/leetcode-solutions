// ==========================================================
// 53. Maximum Subarray
// Difficulty : Medium
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 71.7 MB (Beats 55%)
// Link       : https://leetcode.com/problems/maximum-subarray/
// ==========================================================

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0];
        int maxEnding = nums[0];
        for(int i = 1; i < n; i++){
            maxEnding = max(nums[i], maxEnding + nums[i]);
            maxi = max(maxi, maxEnding);
        }
        return maxi;
    }
};