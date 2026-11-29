/*DATE:18.11.26
PROBLEM LINK:https://leetcode.com/problems/divisible-and-non-divisible-sums-difference/description/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given two integers n and m, return the difference between the sum of integers divisible by m and the sum of integers not divisible by m in the range [1, n].
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the range and check divisibility conditions.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int differenceOfSums(int n, int m) {
        int num1 = 0, num2 = 0;

        for (int i = 1; i <= n; i++) {
            if (i % m == 0) {
                num2 += i;
            }
            else {
                num1 += i;
            }
        }

        return num1 - num2;
    }
};