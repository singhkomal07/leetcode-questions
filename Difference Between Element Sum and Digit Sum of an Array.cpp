/*DATE:15.11.26
PROBLEM LINK:https://leetcode.com/problems/difference-between-element-sum-and-digit-sum-of-an-array/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an array of integers nums, return the difference between the element sum and digit sum of nums.
INSIGHTS GAIN FROM THIS QUESTION:Calculate the sum of all elements and the sum of all digits, then find the difference.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int elementSum = 0;
        int digitSum = 0;

        for (int num : nums) {
            elementSum += num;

            while (num > 0) {
                digitSum += num % 10;
                num /= 10;
            }
        }

        return abs(elementSum - digitSum);
    }
};