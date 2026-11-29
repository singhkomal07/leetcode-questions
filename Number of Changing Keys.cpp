/*DATE:20.11.26
PROBLEM LINK:https://leetcode.com/problems/number-of-changing-keys/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given a string s, return the number of times a key change occurs when typing the string on a keyboard.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the string and count the number of times a character differs from the previous character.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int countKeyChanges(string s) {
        int count = 0;

        for (int i = 1; i < s.length(); i++) {
            if (tolower(s[i]) != tolower(s[i - 1])) {
                count++;
            }
        }

        return count;
    }
};