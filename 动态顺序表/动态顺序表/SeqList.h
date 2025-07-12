#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int SLTDATATYPE;
//定义动态顺序表的结构
typedef struct SeqList
{
	SLTDATATYPE* arr;
	int size;
	int capacity;
}SL;

void SLprint(SL* ps);
void SLTnit(SL* ps);
//尾插
void SLpushBack(SL* ps, SLTDATATYPE x);
//头插
void SLpushFront(SL* ps, SLTDATATYPE x);
//尾删
void SLPopBack(SL* ps);
//头删
void SLPopFront(SL* ps);
//查找
int SLFind(SL* ps, SLTDATATYPE x);
//在指定位置之前插入
void SLInsert(SL* ps, int pos,SLTDATATYPE x);
void SLErase(SL* ps, int pos);