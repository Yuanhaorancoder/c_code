#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdbool.h>
//struct ListNode {
//    int val;
//    struct ListNode* next;
//    
//};
//
//typedef struct ListNode ListNode;
//bool hasCycle(struct ListNode* head)
//{
//    ListNode* fast = head;
//    ListNode* slow = head;
//    while (fast && fast->next)
//    {
//        slow = slow->next;
//        fast = fast->next->next;
//        if (fast == slow)
//        {
//            return true;
//        }
//    }
//    return false;
//}

typedef struct ListNode ListNode;
bool hasCycle(struct ListNode* head) {
	ListNode* slow, * fast;
	slow = fast = head;
	while (fast && fast->next)
	{
		slow = slow->next;
		int n = 3; //fast每次⾛三步
		while (n--)
		{
			if (fast->next)
				fast = fast->next;
			else
				return false;
		}
		if (slow == fast)
		{
			return true;
		}
	}
	return false;
}