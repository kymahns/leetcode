// Problem: Longest Strictly Increasing or Strictly Decreasing Subarray
// URL: https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray
// Difficulty: Easy
// Language: C++
// Date: 2026-12-01

class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int tmax = 0;
        int prev = 0;
        int cur = 0;
        // Increasing
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > prev){
                cur++;
            }
            else{
                cur = 1;
            }
            prev = nums[i];
            tmax = max(cur, tmax);
        }
        prev = INT_MAX;
        cur = 0;
        // Decreasing
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < prev){
                cur++;
            }
            else{
                cur = 1;
            }
            prev = nums[i];
            tmax = max(cur, tmax);
        }
        return tmax;
    }
};