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

// bruteforce -> TC: O(k * n) | SC: O(1)
class Solution {
public:
    ListNode* rotateRightByOnePlace(ListNode* head) {
        ListNode* prevLast= nullptr;
        ListNode* last= nullptr;
        ListNode* temp= head;

        while (temp) {
            if (temp->next && !temp->next->next) {
                prevLast= temp;
            }

            else if (!temp->next) {
                last= temp;
            }

            temp= temp->next;
        }

        prevLast->next= nullptr;
        last->next= head;
        head= last;

        return head;
    }

    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next) {
            return head;
        }


        for (int i= 1; i<= k; i++) {
            head= rotateRightByOnePlace(head);
        }

        return head;
    }
};

// optimal -> TC: O(n) | SC: O(1)
class Solution2 {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next) {
            return head;
        }

        // calculate the len and the tail node
        ListNode* tail= head;
        int len= 1;

        while (tail->next) {
            len++;
            tail= tail->next;
        }

        // egde case: no rotations are needed
        if (k % len == 0) {
            return head;
        }

        // cramp the k
        k= k % len;

        // reach the (len - k) th node
        ListNode* temp= head;

        for (int i= 1; i< (len - k); i++) {
            temp= temp->next;
        }

        // do the neccessary rotations
        tail->next= head;
        head= temp->next;
        temp->next= nullptr;

        return head;
    }
};