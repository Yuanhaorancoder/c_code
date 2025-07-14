#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//快慢指针(慢指针走一步，快指针走两步)
struct ListNode {
    int val;
    struct ListNode* next;
    
};

typedef struct ListNode ListNode;
struct ListNode* middleNode(struct ListNode* head)
{
    ListNode* slow = head;
    ListNode* fast = head;
    while (fast != NULL && fast->next != NULL)//不能反过来，
//因为如果是链表是偶数个元素，那么fast==NULL,如果反过来就对空指针进行解引用了
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}