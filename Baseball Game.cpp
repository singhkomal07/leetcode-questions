/*DATE:29.11.26
PROBLEM LINK:https://leetcode.com/problems/baseball-game/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:You are keeping the scores for a baseball game with strange rules. At the beginning of the game, you start with an empty record.
INSIGHTS GAIN FROM THIS QUESTION:Use a stack to keep track of the scores and apply the rules accordingly.
*/
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> record;

        for(int i = 0; i < operations.size(); i++) {
            if(operations[i] == "+") {
                int sum = record[record.size() - 1] + record[record.size() - 2];
                record.push_back(sum);
            }
            else if(operations[i] == "D") {
                int doubled = 2 * record.back();
                record.push_back(doubled);
            }
            else if(operations[i] == "C") {
                record.pop_back();
            }
            else {
                record.push_back(stoi(operations[i]));
            }
        }

        int total = 0;
        for(int score : record) {
            total += score;
        }

        return total;
    }
};