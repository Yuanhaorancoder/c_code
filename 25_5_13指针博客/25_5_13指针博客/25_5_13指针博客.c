#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* str1 = &arr[0];
//	int* str2 = &arr[9];
//	printf("%d", str2 - str1);
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3 };
//	int* pa = &arr[0];
//	printf("%p\n", arr);
//	printf("%p\n", pa);
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5 };
//	int* pa = &arr[0];
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0; i < sz; i++)
//	{
//		printf("&arr[%d]=%p\tpa+%d=%p\n", i, &arr[i], i, pa + i);
//	}
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1 , 3 , 1 , 4 , 5 , 2 , 0 };
//	int* pa = &arr[0];
//	for (int i = 0; i < 7; i++)
//	{
//		printf("arr[%d]: %d \t *(pa + %d): %d\n", i, arr[i], i, *(pa + i));
//	}
//	return 0;
//}
//

//二级指针
//int main()
//{
//	int a = 1;
//	int* pa = &a;
//	int** ppa = &pa;
//	printf("%d", **ppa);
//	return 0;
//}
//int main()
//{
//	char ch = 'w';
//	char* pc = &ch;
//	printf("%p\n", pc);
//	return 0;
//}
int main()
{
	char* pc = "abcdef";
	printf("%p", pc);
}