#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

//定义双向链表结构
typedef int LTDataType;
typedef struct ListNode
{
	LTDataType data;
	struct ListNode* prev;//指向上一个节点的指针
	struct ListNode* next;//指向下一个节点的指针

}LTNode;

//初始化
//要改变头节点
LTNode* LTInit();
//void LTInit(LTNode** phead);

//销毁
//void LTDesTroy(LTNode** pphead);
void LTDesTroy(LTNode* phead);

void LTPrint(LTNode* phead);

//在双向链表中，增删改查都不会改变哨兵位节点
//尾插
void LTPushBack(LTNode* phead, LTDataType x);
//头插
void LTPushFront(LTNode* phead, LTDataType x);
//判断链表是否为空
bool LTEmpty(LTNode* phead);
//尾删
void LTPopBack(LTNode* phead);
//头删
void LTPopFront(LTNode* phead);
//查找
LTNode* LTFind(LTNode* phead, LTDataType x);
//在pos位置之后插入
void LTInsertAfter(LTNode* pos, LTDataType x);
//在pos位置之前插入
void LTInsert(LTNode* pos, LTDataType x);
//删除pos位置节点
void LTErase(LTNode* pos);
