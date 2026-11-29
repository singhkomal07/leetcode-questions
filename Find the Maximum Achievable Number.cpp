/*DATE:24.11.26
PROBLEM LINK:https://leetcode.com/problems/find-the-maximum-achievable-number/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given two positive integers num and t, return the maximum achievable number after performing operations.
INSIGHTS GAIN FROM THIS QUESTION:Understand the relationship between the initial number and the operations to maximize the result.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        return num + 2 * t;
    }
};