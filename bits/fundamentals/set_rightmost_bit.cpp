#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(1) | SC - O(1)
class Solution {
public:
    int setRightmostUnsetBit(int n) {
        if (n == 0) return 1;

        if ((n & (n + 1)) == 0) return n;

        return n | (n + 1);
    }
};