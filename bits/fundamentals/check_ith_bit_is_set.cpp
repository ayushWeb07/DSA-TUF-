#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(1) | SC - O(1)
class Solution {
public:
    bool checkIthBit(int n, int i) {
        return (n >> i) & 1;
    }
};