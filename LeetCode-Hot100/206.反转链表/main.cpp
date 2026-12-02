#include<iostream>
#include<vector>
using namespace std;

//题目:给你单链表的头节点 head ，请你反转链表，并返回反转后的链表。

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

//My First Answer:
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }

        ListNode *p1 = head,*p2 = head->next,*p3 = head->next->next;

        while(p2 != NULL)
        {
            p2->next = p1;
            p1 = p2;
            p2 = p3;
            if(p3 != NULL)
            {
                p3 = p3->next;
            }
        }

        head->next = NULL;
        return p1;
        }
};