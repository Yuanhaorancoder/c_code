#pragma once
#include<stdio.h>
#include<stdlib.h>
typedef int SLTDATATYPE;
//定义动态顺序表的结构
typedef struct SeqList
{
	SLTDATATYPE* arr;//存储数据
	int size;//有效数据个数
	int capacity;//空间大小
}SL;
//typedef struct SeqList SL

void SLTnit(SL* ps);

void SLpushBack(SL* ps, SLTDATATYPE x);
