#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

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
    //创建非空链表
    ListNode* newHead, * newTail;
    //newHead = newTail = NULL;//创建空链表
    newHead = newTail = (ListNode*)malloc(sizeof(ListNode));

    ListNode* l1 = list1;
    ListNode* l2 = list2;

    while (l1 != NULL && l2 != NULL)
    {
        if (l1->val < l2->val)
        {
            newTail->next = l1;
            newTail = newTail->next;
            l1 = l1->next;
        }
        else
        {
            newTail->next = l2;
            newTail = newTail->next;
            l2 = l2->next;
        }
    }
    if (l1)
    {
        newTail->next = l1;
    }
    if (l2)
    {
        newTail->next = l2;
    }
    ListNode* retnewHead = newHead->next;
    free(newHead);
    newHead = NULL;
    return retnewHead;
}