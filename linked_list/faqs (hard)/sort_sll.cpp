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

// optimal -> TC: O(n log n) | SC: O(log n)
class Solution {
public:
    ListNode* middleOfLinkedList(ListNode* head) {
        ListNode* slow= head;
        ListNode* fast= head->next;

        while (fast && fast->next) {
            slow= slow->next;
            fast= fast->next->next;
        }

        return slow;
    }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* t1= list1;
        ListNode* t2= list2;
        ListNode* dummyNode= new ListNode(-1);
        ListNode* temp= dummyNode;

        while (t1 && t2) {

            if (t1->val < t2->val) {
                temp->next= t1;
                temp= temp->next;
                t1= t1->next;
            }

            else {
                temp->next= t2;
                temp= temp->next;
                t2= t2->next;
            }
        }

        if (t1) {
            temp->next= t1;
        }

        if (t2) {
            temp->next= t2;
        }

        ListNode* head= dummyNode->next;
        delete dummyNode;
        return head;
    }

    ListNode* mergeSort(ListNode* head) {
        if (!head || !head->next) {
            return head;
        }

        ListNode* middleNode= middleOfLinkedList(head);
        ListNode* leftHead= head;
        ListNode* rightHead= middleNode->next;
        middleNode->next= nullptr;

        // sort the left ll
        leftHead= mergeSort(leftHead);

        // sort the right ll
        rightHead= mergeSort(rightHead);

        // merge both the sorted lls
        return mergeTwoLists(leftHead, rightHead);
    }

    ListNode* sortList(ListNode* head) {
        return mergeSort(head);
    }
};