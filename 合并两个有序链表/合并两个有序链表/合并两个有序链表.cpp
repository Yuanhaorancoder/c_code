#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

struct ListNode {
    int val;
    struct ListNode* next;
    
};
typedef struct ListNode ListNode;
struct ListNode* mergeTwoLists(ListNode* list1, struct ListNode* list2)
{
    if (list1 == NULL)
    {
        return list2;
    }
    if (list2 == NULL)
    {
        return list1;
    }
    ListNode* newHead, * newTail;
    newHead = newTail = NULL;

    ListNode* l1 = list1;
    ListNode* l2 = list2;

    while (l1 != NULL && l2 != NULL)
    {
        if (l1->val < l2->val)
        {
            if (newHead == NULL)
                //链表为空
            {
                newHead = newTail = l1;
            }
            else
            {
                //链表不为空
                newTail->next = l1;
                newTail = newTail->next;
            }
            l1 = l1->next;
        }
        else
        {
            if (newHead == NULL)
            {
                //链表为空
                newHead = newTail = l2;
            }
            else
            {
                //链表非空
                newTail->next = l2;
                newTail = newTail->next;
            }
        }
        l2 = l2->next;
    }
    if (l1)
    {
        newTail->next = l1;
    }
    if (l2)
    {
        newTail->next = l2;
    }
    return newHead;
}