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

// optimal -> TC: O(nM), where n is the number of head nodes and M is the total number of nodes | SC: O(1)
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* &list1, ListNode* &list2) {
        ListNode* t1= list1;
        ListNode* t2= list2;
        ListNode* dummyNode= new ListNode(-1);
        ListNode* temp= dummyNode;

        while (t1 && t2) {

            if (t1->val < t2->val) {
                temp->child= t1;
                temp= temp->child;
                t1= t1->child;
            }

            else {
                temp->child= t2;
                temp= temp->child;
                t2= t2->child;
            }
        }

        if (t1) {
            temp->child= t1;
        }

        if (t2) {
            temp->child= t2;
        }

        ListNode* head= dummyNode->child;
        delete dummyNode;
        return head;
    }

    ListNode* flattenLinkedList(ListNode* &head) {
        ListNode* res= head;
        ListNode* temp= head->next;
        res->next= nullptr;
        ListNode* nextNode= nullptr;

        while (temp) {
            nextNode= temp->next;
            temp->next= nullptr;
            res= mergeTwoLists(res, temp);
            temp= nextNode;
        }

        return res;
    }
};