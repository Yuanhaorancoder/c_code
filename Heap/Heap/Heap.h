#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int HPDataType;
typedef struct Heap
{
	HPDataType* arr;
	int size;
	int capacity;
}HP;
//初始化
void HPInit(HP* php);
//销毁
void HPDesTroy(HP* php);
//交换
void Swap(int* x, int* y);
//插入数据
void HPPush(HP* php, HPDataType x);
//向上调整
void AdjustUp(HPDataType* arr, int child);
//向下调整
void AdjustDown(HPDataType* arr,int parent,int n);
//打印
void HPPrint(HP* php);
//判断为空
bool HPEmpty(HP* php);
//出堆（堆顶）
void HPPop(HP* php);
//取堆顶
HPDataType HPTop(HP* php);