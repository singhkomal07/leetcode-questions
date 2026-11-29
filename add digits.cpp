/*DATE:7.11.26
PROBLEM LINK:https://leetcode.com/problems/add-digits/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer num, repeatedly add all its digits until the result has only one digit, and return it.
INSIGHTS GAIN FROM THIS QUESTION:TC/SC=O(1)
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std; 
class Solution {
public:
    int addDigits(int num) {
        if(num==0){
            return 0;
        }
        return 1+(num-1)%9;
    }
};