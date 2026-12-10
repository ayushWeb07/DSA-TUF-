#include <iostream>
#include <bits/stdc++.h>
using namespace std;

/*
Definition of singly linked list:
struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};
*/

// optimal -> TC: O(n) | SC: O(1)
class Solution {
public:
    ListNode* findKthNode(ListNode* temp, int k) {
        ListNode* t= temp;

        for (int i= 1; i< k; i++) {
            if (!t) {
                return nullptr;
            }

            t= t->next;
        }

        return t;
    }

    ListNode* reverseList(ListNode* head) {

        // edge case: no or single element
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* prev= nullptr;
        ListNode* temp= head;
        ListNode* next= nullptr;

        while (temp) {
            next= temp->next;
            temp->next= prev;
            prev= temp;
            temp= next;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp= head;
        ListNode* nextNode= nullptr;
        ListNode* prevNode= nullptr;
        ListNode* kthNode= nullptr;

        while (temp) {
            kthNode= findKthNode(temp, k);

            if (!kthNode) {
                if (prevNode) {
                    prevNode->next= temp;
                }

                break;
            }

            nextNode= kthNode->next;
            kthNode->next= nullptr;

            reverseList(temp);

            if (temp == head) {
                head= kthNode;
            } else {
                prevNode->next= kthNode;
            }

            prevNode= temp;
            temp= nextNode;
        }

        return head;
    }
};