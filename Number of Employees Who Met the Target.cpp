/*DATE:14.11.26
PROBLEM LINK:https://leetcode.com/problems/number-of-employees-who-met-the-target/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an array of integers hours and an integer target, return the number of employees who worked at least target hours.
INSIGHTS GAIN FROM THIS QUESTION:Count the number of elements in the array that are greater than or equal to the target.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
        int count = 0;

        for (int i = 0; i < hours.size(); i++) {
            if (hours[i] >= target) {
                count++;
            }
        }

        return count;
    }
};