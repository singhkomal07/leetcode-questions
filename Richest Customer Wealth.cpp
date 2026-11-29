/*DATE:26.11.26
PROBLEM LINK:https://leetcode.com/problems/richest-customer-wealth/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:You are given an m x n integer grid accounts where accounts[i][j] is the amount of money the i-th customer has in the j-th bank. Return the wealth that the richest customer has.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through each customer's accounts, calculate their total wealth, and keep track of the maximum wealth found.

 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi = 0;

        for(int i = 0; i < accounts.size(); i++) {
            int sum = 0;

            for(int j = 0; j < accounts[i].size(); j++) {
                sum += accounts[i][j];
            }

            maxi = max(maxi, sum);
        }

        return maxi;
    }
};