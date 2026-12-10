#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Definition of singly linked list:
// struct ListNode
// {
//     int val;
//     ListNode *next;
//     ListNode(int data1)
//     {
//         val = data1;
//         next = NULL;
//     }
//     ListNode(int data1, ListNode *next1)
//     {
//         val = data1;
//         next = next1;
//     }
// };

// optimal -> TC: O(n) | SC: O(k) for the returned pairs, O(1) auxiliary space, where k is the number of pairs
class Solution {
public:
    vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
        vector<vector<int>> ans;

        if (!head || !head->next) {
            return ans;
        }

        ListNode* tail= head;

        while (tail->next) {
            tail= tail->next;
        }

        ListNode* left= head;
        ListNode* right= tail;
        int sum= 0;

        while ((left && right) && (left != right) && (left->prev != right)) {
            sum= left->val + right->val;

            if (sum == target) {
                ans.push_back({left->val, right->val});
                left= left->next;
                right= right->prev;
            }

            else if (sum < target) {
                left= left->next;
            }

            else {
                right= right->prev;
            }
        }

        return ans;
    }
};