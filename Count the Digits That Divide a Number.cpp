/*DATE:12.11.26
PROBLEM LINK:https://leetcode.com/problems/count-the-digits-that-divide-a-number/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer num, return the number of digits in num that divide num.
INSIGHTS GAIN FROM THIS QUESTION:Extract each digit and check if the original number is divisible by that digit.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int countDigits(int num) {
        int original = num;
        int count = 0;

        while (num > 0) {
            int digit = num % 10;

            if (original % digit == 0) {
                count++;
            }

            num = num / 10;
        }

        return count;
    }
};