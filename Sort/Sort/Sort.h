#pragma once
#include<stdio.h>
#include<stdlib.h>
//插入排序
//1）直接插入排序
void InsertSort(int* arr, int n);
//2)希尔排序
void ShellSort(int* arr, int n);

//选择排序
//1）直接选择排序
void SelectSort(int* arr, int n);
//2）堆排序
void HeapSort(int* arr, int n);
//冒泡排序
void BubbleSort(int* arr, int n);
//快速排序
void QuickSort(int* arr, int left, int right);
//找基准值非递归版--栈
int QuickSortNorR(int* arr, int left, int right);