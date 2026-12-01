// Problem: Check if All A's Appears Before All B's
// URL: https://leetcode.com/problems/check-if-all-as-appears-before-all-bs
// Difficulty: Easy
// Language: C++
// Date: 2026-12-01

class Solution {
public:
    bool checkString(string s) {
        char temp = ' ';
        for(auto& ch : s){
            if(ch == 'a'){
                if(temp == 'b'){
                    return false;
                }
                else if(temp == ' '){
                    temp = 'a';
                }
            }
            else{
                if(temp == 'a' || temp == ' '){
                    temp = 'b';
                }
            }
        }
        return true;
    }
};