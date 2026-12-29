// ==========================================================
// 561. Array Partition
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 9 ms (Beats 90%)
// Memory     : 31.7 MB (Beats 97%)
// Link       : https://leetcode.com/problems/array-partition/
// ==========================================================

class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int sum = 0;
        int idx = 0;
        while(idx < n){
            sum += nums[idx];
            idx++;
            idx++;
        }
        return sum;
    }
};