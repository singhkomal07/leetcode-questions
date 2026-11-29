/*DATE:16.11.26
PROBLEM LINK:https://leetcode.com/problems/sum-multiples/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer n, return the sum of all integers in the range [1, n] that are divisible by 3, 5, or 7.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the range and check divisibility conditions.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int sumOfMultiples(int n) {
        int sum = 0;

        for (int i = 1; i <= n; i++) {
            if (i % 3 == 0 || i % 5 == 0 || i % 7 == 0) {
                sum += i;
            }
        }

        return sum;
    }
};