#include<iostream>
#include<map>
using namespace std;

//题目：给你两个单链表的头节点 headA 和 headB ，请你找出并返回两个单链表相交的起始节点。如果两个链表不存在相交节点，返回 null 。

//My First Answer:
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
 
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_map<ListNode*,int> dict;
        ListNode *Node = headA;

        while(Node != NULL)
        {
            dict[Node] = Node->val;
            Node = Node->next;
        }

        Node = headB;

        while(Node != NULL)
        {
            auto it = dict.find(Node);
            if(it != dict.end())
            {
                return Node;
            }

            Node = Node->next;
        }

        return NULL;
    }
};

//解法：双指针
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *A = headA, *B = headB;
        while (A != B) {
            A = A != nullptr ? A->next : headB;
            B = B != nullptr ? B->next : headA;
        }
        return A;
    }
};