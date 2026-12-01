// Problem: Find the Distance Value Between Two Arrays
// URL: https://leetcode.com/problems/find-the-distance-value-between-two-arrays
// Difficulty: Easy
// Language: C++
// Date: 2026-12-01

class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int result = 0;
        for (int i : arr1) {
            int closest = findClosest(arr2, i);

            if (closest > d) {
                result++;
            }
        }

        return result;
    }

    int findClosest(vector<int>& arr, int target) {
        int lo = 0, hi = arr.size();
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (arr[mid] < target) {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }
        int closest = INT_MAX;
        if (lo < arr.size()) {
            closest = min(closest, abs(arr[lo] - target));
        }
        if (lo > 0) {
            closest = min(closest, abs(arr[lo - 1] - target));
        }
        return closest;
    }
};