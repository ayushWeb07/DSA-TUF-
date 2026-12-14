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
    ListNode* removeDuplicates(ListNode *head) {
        if (!head || !head->next) {
            return head;
        }

        ListNode* curr= head;
        ListNode* next= nullptr;

        while (curr->next) {
            next= curr->next;

            if (curr->val == next->val) {
                curr->next= next->next;

                if (next->next){
                    next->next->prev= curr;
                }

                delete next;
            }

            else {
                curr= curr->next;
            }
        }

        return head;
    }
};