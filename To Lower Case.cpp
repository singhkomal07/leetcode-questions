/*DATE:19.11.26
PROBLEM LINK:https://leetcode.com/problems/to-lower-case/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given a string s, return the string after replacing every uppercase letter with the same lowercase letter.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the string and convert each uppercase character to lowercase.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    string toLowerCase(string s) {
        for (int i = 0; i < s.size(); i++) {
            s[i] = tolower(s[i]);
        }

        return s;
    }
};