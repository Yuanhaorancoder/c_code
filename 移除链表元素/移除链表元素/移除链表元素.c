#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
struct ListNode 
{
    int val;
    struct ListNode* next;
};

typedef struct ListNode ListNode;
struct ListNode* removeElements(struct ListNode* head, int val)
{
    ListNode* newHead, * newTail;
    newHead = newTail = NULL;
    ListNode* prev = head;
    while (prev)
    {
        //判断prev节点是否为val
        if (prev->val != val)
        {
            //尾插
            if (newHead == NULL)
            {
                //链表为空
                newHead = newTail = prev;
            }
            else
            {
                //链表非空
                newTail->next = prev;
                newTail = newTail->next;
            }
        }
        prev = prev->next;
    }
    if (newTail)
        newTail->next = NULL;
    return newHead;
}

void test01()
{
    //创建新链表
    ListNode* node1 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node2 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node3 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node4 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node5 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node6 = (ListNode*)malloc(sizeof(ListNode));
    ListNode* node7 = (ListNode*)malloc(sizeof(ListNode));

    node1->val = 1;
    node2->val = 2;
    node3->val = 6;
    node4->val = 3;
    node5->val = 4;
    node6->val = 5;
    node7->val = 6;

    node1->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = node5;
    node5->next = node6;
    node6->next = node7;
    node7->next = NULL;

    ListNode* plist = node1;
    ListNode* newHead=removeElements(plist, 6);
}

int main()
{
    test01();
    return 0;
}