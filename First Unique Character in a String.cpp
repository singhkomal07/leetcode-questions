/*DATE:8.11.26
PROBLEM LINK:https://leetcode.com/problems/first-unique-character-in-a-string/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given a string s, find the first non-repeating character in it and return its index. If it does not exist, return -1.
INSIGHTS GAIN FROM THIS QUESTION:frequency counting + original-order traversal
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int firstUniqChar(string s) {
        int freq[26] = {0};
        for (char ch : s) {
            freq[ch - 'a']++;
        }
        for (int i = 0; i < s.size(); i++) {
            if (freq[s[i] - 'a'] == 1) {
                return i;
            }
        }
        return -1;
    }
};