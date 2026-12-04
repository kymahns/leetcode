// Problem: First Matching Character From Both Ends
// URL: https://leetcode.com/problems/first-matching-character-from-both-ends
// Difficulty: Easy
// Language: C++
// Date: 2026-12-04

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for(int i = 0; i < n/2 + 1; i++){
            if(s[i] == s[n - i - 1]){
                return i;
            }
        }
        return -1;
    }
};