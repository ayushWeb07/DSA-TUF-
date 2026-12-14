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

// bruteforce -> TC: O((m + n) log m) | SC: O(m)
class Solution1 {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        map<ListNode*, int> mp;
        ListNode* temp= headA;

        // create the map of the ll 1
        while (temp) {
            mp.insert({temp, 1});
            temp= temp->next;
        }

        // check with the ll 2
        temp= headB;

        while (temp) {
            // check if {c, n} exists in the map
            if (mp.count(temp) > 0) {
                return temp;
            } else {
                temp= temp->next;
            }
        }

        return nullptr;
    }
};

// better -> TC: O(m + n) | SC: O(1)
class Solution2 {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        // 1: count length of both the lists
        int lenA= 0;
        int lenB= 0;
        int diff, c;

        ListNode* temp= headA;

        while (temp) {
            lenA++;
            temp= temp->next;
        }

        temp= headB;

        while (temp) {
            lenB++;
            temp= temp->next;
        }

        // 2: if len is same, then ignore the remaining nodes from first
        if (lenA != lenB) {
            if (lenA > lenB) {
                diff= lenA - lenB;

                // ignore diff no. of nodes from the list a
                while (diff) {
                    headA= headA->next;
                    diff--;
                }
            } else {
                diff= lenB - lenA;

                // ignore diff no. of nodes from the list b
                while (diff) {
                    headB= headB->next;
                    diff--;
                }
            }
        }

        // 3: do the node wise check
        ListNode* tempA= headA;
        ListNode* tempB= headB;

        while (tempA && tempB) {
            if (tempA == tempB) {
                return tempA;
            }

            tempA= tempA->next;
            tempB= tempB->next;
        }

        return nullptr;
    }
};

// optimal -> TC: O(m + n) | SC: O(1)
class Solution3 {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* t1= headA;
        ListNode* t2= headB;

        while (true) {
            if (t1 == t2) {
                return t1;
            }

            t1= t1->next;
            t2= t2->next;

            if (!t1 && !t2) {
                return nullptr;
            }

            if (!t1) {
                t1= headB;
            }

            if (!t2) {
                t2= headA;
            }
        }
    }
};