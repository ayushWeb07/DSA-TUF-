#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// TC - O(n) | SC - O(1)
class Solution{
public:
    int singleNumber(vector<int>& nums){
        int len= nums.size();

        if ((len == 1) || (len == 2)) {
            return nums[0];
        }

        int ans= nums[0];

        for(int i= 1; i< len; i++) {
            ans= ans ^ nums[i];
        }

        return ans;
    }
};