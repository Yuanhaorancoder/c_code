#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
struct ListNode {
    int val;
    struct ListNode* next;
    
};

typedef struct ListNode ListNode;
struct ListNode* detectCycle(struct ListNode* head)
{
    //创建快慢指针
    ListNode* slow = head;
    ListNode* fast = head;
    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            //找相遇点--入环节点到头节点的距离==快慢指针相遇点到入环节点的距离
            ListNode* pcur = head;
            while (pcur != slow)
            {
                pcur = pcur->next;
                slow = slow->next;
            }
            return pcur;
        }

    }
    return NULL;
}