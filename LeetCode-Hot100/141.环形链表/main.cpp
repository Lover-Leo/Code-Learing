#include<iostream>
#include<map>
using namespace std;

//题目：

//My FIrst Answer:
struct ListNode {
int val;
ListNode *next;
ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        map<ListNode*,int> mp;
        int i = 0;
        ListNode* p = head;

        while(p != NULL)
        {
            auto it = mp.find(p);
            if(it != mp.end())
            {
                return true;
            }

            mp[p] = i;
            i++;
            p = p->next;
        }

        return false;
    }
};

//解法：快慢指针
class Solution {
public:
    bool hasCycle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return false;
        }
        ListNode* slow = head;
        ListNode* fast = head->next;
        while (slow != fast) {
            if (fast == nullptr || fast->next == nullptr) {
                return false;
            }
            slow = slow->next;
            fast = fast->next->next;
        }
        return true;
    }
};