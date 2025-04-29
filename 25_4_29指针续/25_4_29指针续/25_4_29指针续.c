#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int a = 0x11223344;
//	//int* pa = &a;
//	char* pa = &a;//char*类型的指针只能访问1个字节，而int*类型的指针可以访问4个字节
//	double* pa = &a;//double*类型可以访问8个字节，会造成越界访问，访问到后面的
//	*pa = 0;
//	return 0;
//}
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	printf("pa  =%p\n", pa);
//	printf("pa+1=%p\n", pa+1);
//	printf("pc  =%p\n", pc);
//	printf("pc+1=%p\n", pc+1);
//	//指针的类型决定了指针向前向后走多大距离
//	return 0;
//}
//int main()
//{
//	int a = 10;
//	char* pc = &a;
//	char ch = 'w';
//	void* pv = &a;
//	pv = &ch;
//	//*pv = 'm';//void类型指针不能解引用操作
//	//pv=pv+1//err
//	return 0;
//}
int main()
{
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int i = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[0];
	for (i = 0; i < sz; i++)
	{
		printf("%d ",*p);
		p++;
	}
	/*for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}*/
	return 0;
}