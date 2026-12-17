#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(log n) | SC - O(1)
class Solution {
public:
    int countSetBits(int n) {
        int c= 0;

        while (n > 0) {
            c+= n & 1;
            n= n >> 1;
        }

        return c;
    }
};