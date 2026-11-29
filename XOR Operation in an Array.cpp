/*DATE:17.11.26
PROBLEM LINK:https://leetcode.com/problems/xor-operation-in-an-array/?envType=problem-list-v2&envId=prshgx6i
PROBLEM STATEMENT:Given two integers n and start, return the bitwise XOR of all elements of the array.
INSIGHTS GAIN FROM THIS QUESTION:Iterate through the range and perform XOR operation.
 */
#include <bits/stdc++.h>
#include<vector>
using namespace std;
class Solution {
public:
    int xorOperation(int n, int start) {
        int ans = 0;

        for (int i = 0; i < n; i++) {
            ans ^= (start + 2 * i);
        }

        return ans;
    }
};