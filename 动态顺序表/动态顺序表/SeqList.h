#pragma once
#include<stdio.h>
#include<stdlib.h>
typedef int SLTDATATYPE;
//定义动态顺序表的结构
typedef struct SeqList
{
	SLTDATATYPE* arr;
	int size;
	int capacity;
}SL;

void SLTnit(SL* ps);
void SLpushBack(SL* ps, SLTDATATYPE x);
