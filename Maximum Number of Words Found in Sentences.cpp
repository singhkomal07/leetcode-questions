/*DATE:11.11.26
PROBLEM LINK:https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:A sentence is a list of words that are separated by a single space with no leading or trailing spaces.
You are given an array of strings sentences, where each sentences[i] represents a single sentence.
Return the maximum number of words that appear in a single sentence.
INSIGHTS GAIN FROM THIS QUESTION:Count the number of spaces in each sentence and add 1 to get the word count. Keep track of the maximum word count found.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std; 
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int maxi = 0;

        for (string s : sentences) {
            int count = 1;

            for (char ch : s) {
                if (ch == ' ')
                    count++;
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};