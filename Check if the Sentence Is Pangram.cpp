/*DATE:10.11.26
PROBLEM LINK:https://leetcode.com/problems/check-if-the-sentence-is-pangram/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:You are given a string sentence containing only lowercase English letters.
INSIGHTS GAIN FROM THIS QUESTION:When you need to check whether all elements from a fixed range/set are present, use a boolean array to track what you've seen.
*/
#include <bits/stdc++.h>
#include<vector>
using namespace std; 
class Solution {
public:
    bool checkIfPangram(string sentence) {
        bool seen[26] = {false};
        int count = 0;

        for (char ch : sentence) {
            int idx = ch - 'a';

            if (!seen[idx]) {
                seen[idx] = true;
                count++;
            }

            if (count == 26)
                return true;
        }

        return false;
    }
};