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

// optimal -> TC: O(n) | SC: O(1)
class Solution {
public:
    ListNode* deleteAllOccurrences(ListNode* head, int target) {
        ListNode* curr= head;
        ListNode* next= nullptr;
        ListNode* prev= nullptr;

        while (curr) {
            prev= curr->prev;
            next= curr->next;

            if (curr->val == target) {
                if (prev) {
                    prev->next= next;
                }

                if (next) {
                    next->prev= prev;
                }

                if (curr == head) {
                    head= next;
                }
            }

            curr= next;
        }

        return head;
    }
};