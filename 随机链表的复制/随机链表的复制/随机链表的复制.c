#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
struct Node {
    int val;
    struct Node* next;
    struct Node* random;
    
};

typedef struct Node Node;
Node* buyNode(int x)//开辟新节点
{
    Node* newnode = (Node*)malloc(sizeof(Node));
    newnode->val = x;
    newnode->next = newnode->random = NULL;

    return newnode;
}
void addnewnode(Node* head)
{
    Node* pcur = head;
    while (pcur)
    {
        Node* newnode = buyNode(pcur->val);
        Node* next = pcur->next;
        newnode->next = next;
        pcur->next = newnode;
        pcur = next;
    }
}
void setrandom(Node* head)
{
    Node* pcur = head;
    while (pcur)
    {
        Node* copy = pcur->next;
        if (pcur->random)
            copy->random = pcur->random->next;
        pcur = copy->next;
    }
}
struct Node* copyRandomList(struct Node* head)
{
    if (head == NULL)
    {
        return head;
    }
    //在原链表的基础上拷贝节点并插入到原链表中
    addnewnode(head);
    //设置random
    setrandom(head);
    //断开新链表
    Node* pcur = head;
    Node* copyhead, * copytail;
    copyhead = copytail = pcur->next;
    while (copytail->next)
    {
        pcur = copytail->next;
        copytail->next = pcur->next;
        copytail = copytail->next;
    }
    return copyhead;
}