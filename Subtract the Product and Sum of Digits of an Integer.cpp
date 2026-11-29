/*DATE:25.11.26
PROBLEM LINK:https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer n, return the difference between the product of its digits and the sum of its digits.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the digits of the number and calculate both the product and sum.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;
        int sum = 0;

        while(n > 0) {
            int digit = n % 10;
            product *= digit;
            sum += digit;
            n /= 10;
        }

        return product - sum;
    }
};