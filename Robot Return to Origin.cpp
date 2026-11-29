/*DATE:30.11.26
PROBLEM LINK:https://leetcode.com/problems/robot-return-to-origin/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:There is a robot starting at the position (0, 0), the origin, on a 2D plane. Given a sequence of its moves, judge if this robot ends up at (0, 0) after it completes all of its moves.
INSIGHTS GAIN FROM THIS QUESTION:Track the robot's position using x and y coordinates and check if it returns to the origin.
*/
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    bool judgeCircle(string moves) {
        int x = 0, y = 0;

        for(int i = 0; i < moves.size(); i++) {
            if(moves[i] == 'R')
                x++;
            else if(moves[i] == 'L')
                x--;
            else if(moves[i] == 'U')
                y++;
            else if(moves[i] == 'D')
                y--;
        }

        return x == 0 && y == 0;
    }
};