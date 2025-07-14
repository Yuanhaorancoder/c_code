#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//方法一：将其转化为数组的形式
//struct ListNode 
//{
//    int val;
//    struct ListNode* next;
//    ListNode(int x) : val(x), next(NULL) 
//}; 
//
//class PalindromeList {
//public:
//    bool chkPalindrome(ListNode* A) {
//        int arr[900] = { 0 };
//        ListNode* pcur = A;
//        int i = 0;
//        while (pcur)
//        {
//            arr[i++] = pcur->val;
//            pcur = pcur->next;
//        }
//        int left = 0, right = i - 1;
//        while (left < right)
//        {
//            if (arr[left] != arr[right])
//            {
//                return false;
//            }
//            left++;
//            right--;
//        }
//        return true;
//    }
//};

//方法二
//思路：先将链表找到中间节点，然后记录下中间节点进行反转，与原链表比较
//
//struct ListNode {
//    int val;
//    struct ListNode* next;
//    ListNode(int x) : val(x), next(NULL) {}
//}; */
//
////找中间节点
//ListNode * middle(ListNode * head)
//{
//    ListNode* slow = head;
//    ListNode* fast = head;
//    while (fast != NULL && fast->next != NULL)
//    {
//        slow = slow->next;
//        fast = fast->next->next;
//    }
//    return slow;
//}
//
//ListNode* reserve(ListNode* head)
//{
//    if (head == NULL)
//    {
//        return head;
//    }
//    ListNode* n1, * n2, * n3;
//    n1 = NULL;
//    n2 = head;
//    n3 = n2->next;
//    while (n2)
//    {
//        n2->next = n1;
//        n1 = n2;
//        n2 = n3;
//        if (n3)
//            n3 = n3->next;
//    }
//    return n1;
//}
//
//class PalindromeList {
//public:
//    bool chkPalindrome(ListNode* A)
//    {
//        ListNode* mid = middle(A);
//        ListNode* right = reserve(mid);
//        ListNode* left = A;
//        while (right)
//        {
//            if (left->val != right->val)
//            {
//                return false;
//            }
//            left = left->next;
//            right = right->next;
//        }
//        return true;
//    }
//};