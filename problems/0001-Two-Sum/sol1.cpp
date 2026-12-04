// ==========================================================
// 1. Two Sum
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 42 ms (Beats 28%)
// Memory     : 13.9 MB (Beats 96%)
// Link       : https://leetcode.com/problems/two-sum/
// ==========================================================

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      
     
        for(int i=0;i<nums.size(); i++){
            for(int j= i+1;j<nums.size(); j++){
                if(nums[i] + nums[j] == target) {
                   return {i,j} ;
                }
            }  
        }
       return {} ; 
    }
};