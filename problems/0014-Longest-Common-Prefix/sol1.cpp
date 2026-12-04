// ==========================================================
// 14. Longest Common Prefix
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 0 ms (Beats 100%)
// Memory     : 11.9 MB (Beats 29%)
// Link       : https://leetcode.com/problems/longest-common-prefix/
// ==========================================================

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size() ;
        if(n==1) return strs[0] ;
        sort(strs.begin(), strs.end()) ;
        string first = strs[0] ;
        string last = strs[n-1] ;
        string s = "" ;
        for(int i=0; i<(min(first.size(),last.size()));i++){
            if(first[i]==last[i]){
                s += first[i] ;
            }
            else return s ;
        }
        return s ;
    }
};