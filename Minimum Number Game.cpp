/*DATE:9.11.26
PROBLEM LINK:https://leetcode.com/problems/minimum-number-game/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:You are given a 0-indexed integer array nums of even length.
INSIGHTS GAIN FROM THIS QUESTION:TC/SC=O(nlogn)
Whenever two elements are selected in sorted order but inserted in the opposite order, sort first, then swap adjacent pairs. This avoids simulating repeated minimum-element removals.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std; 
class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i += 2) {
            swap(nums[i], nums[i + 1]);
        }

        return nums;
    }
};