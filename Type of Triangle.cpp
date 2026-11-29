/*DATE:21.11.26
PROBLEM LINK:https://leetcode.com/problems/type-of-triangle/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an array of three integers representing the sides of a triangle, determine its type.
INSIGHTS GAIN FROM THIS QUESTION:Sort the sides and check the triangle inequality and side length conditions.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    string triangleType(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        if (nums[0] + nums[1] <= nums[2] || nums[0] <= 0)
            return "none";

        if (nums[0] == nums[1] && nums[1] == nums[2])
            return "equilateral";

        if (nums[0] == nums[1] || nums[1] == nums[2])
            return "isosceles";

        return "scalene";
    }
};