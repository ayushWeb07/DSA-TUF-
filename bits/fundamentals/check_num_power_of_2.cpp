#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(1) | SC - O(1)
class Solution {
public:
    bool isPowerOfTwo(int n) {
        return (n > 0) && (n & (n - 1)) == 0;
    }
};