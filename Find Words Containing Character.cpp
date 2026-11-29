/*DATE:22.11.26
PROBLEM LINK:https://leetcode.com/problems/find-words-containing-character/description/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an array of strings and a character, return the indices of the words that contain the character.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the array of strings and check if each string contains the given character.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> ans;

        for(int i = 0; i < words.size(); i++) {
            if(words[i].find(x) != string::npos) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};