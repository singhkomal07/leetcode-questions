/*DATE:13.11.26
PROBLEM LINK:https://leetcode.com/problems/find-first-palindromic-string-in-the-array/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an array of strings words, return the first palindromic string in the array.
INSIGHTS GAIN FROM THIS QUESTION:Check each string to see if it is a palindrome by comparing characters from both ends.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for (string s : words) {
            int left = 0;
            int right = s.size() - 1;
            bool isPal = true;

            while (left < right) {
                if (s[left] != s[right]) {
                    isPal = false;
                    break;
                }
                left++;
                right--;
            }

            if (isPal)
                return s;
        }

        return "";
    }
};