#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(1) | SC - O(1)
class Solution {
public:
    void swap(int &a, int &b) {
        a= a ^ b;
        b= a ^ b;
        a= a ^ b;
    }
};