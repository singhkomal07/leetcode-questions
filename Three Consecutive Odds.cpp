/*DATE:27.11.26
PROBLEM LINK:https://leetcode.com/problems/three-consecutive-odds/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given an integer array arr, return true if there are three consecutive odd numbers in the array. Otherwise, return false.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the array and check for three consecutive odd numbers.
*/
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        for(int i = 0; i < arr.size() - 2; i++) {
            if(arr[i] % 2 != 0 && 
               arr[i+1] % 2 != 0 && 
               arr[i+2] % 2 != 0) {
                return true;
            }
        }
        return false;
    }
};