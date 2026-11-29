/*DATE:28.11.26
PROBLEM LINK:https://leetcode.com/problems/sign-of-the-product-of-an-array/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer array nums, return the sign of the product of all values in the array.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the array and determine the sign of the product without actually calculating it.
*/
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int sign = 1;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0)
                return 0;

            if(nums[i] < 0)
                sign = -sign;
        }

        return sign;
    }
};