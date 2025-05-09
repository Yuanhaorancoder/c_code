#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//二级指针
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	int** ppa = &pa;
//	a = 100;
//	printf("%d\n", **ppa);
//	return 0;
//}

//指针数组--存放指针的数组
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 30;
//	int* arr[] = { &a,&b,&c };//int*代表arr存放的是指针
//	/*int* pa = &a;
//	int* pb = &b;
//	int* pc = &c;*/
//	return 0;
//}

//使用指针数组，模拟出来一个二维数组
//int main()
//{
//	int arr1[] = { 1,2,3,4 };
//	int arr2[] = { 2,3,4,5 };
//	int arr3[] = { 3,4,5,6 };
//	int* arr[] = { arr1,arr2,arr3 };//arr就是指针数组
//	int i = 0;
//	for (i = 0; i < 3; i++)
//	{
//		int j = 0;
//		for (j = 0; j < 4 ; j++)
//		{
//			printf("%d ", arr[i][j]);//i来找哪一行，j来找具体哪个元素
//		}
//		printf("\n");
//	}
//	return 0;
//}

//int main()
//{
//	//char ch = 'w';
//	//char* pc = &ch;
//
//	char arr[] = "abcdef";
//	char* pc = arr;//可以修改，pa指向的是数组，数组里的元素可以修改
//
//	//const char* pc = "abcdef";//常量字符串不能被修改
//	                    //pc存放的是‘a’的地址
//	printf("%c\n", *pc);
//	printf("%s\n", pc);//想打印字符串就把首元素地址放进去就行，不用*解引用
//	//*pc = 'w';//err不能把首元素a改为w
//	return 0;
//
//}

//例题
//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//
//	const char* str3 = "hello bit.";//存放的是h的地址
//	const char* str4 = "hello bit.";//指向的是str3中h的地址，
//	                                //str3和str4共用一个"hello bit."
//
//	if (str1 == str2)//比的是两个数组首元素地址而不是数组内容
//		printf("str1 and str2 are same\n");//1
//	else
//		printf("str1 and str2 are not same\n");//2
//	if(str3==str4)
//		printf("str3 and str4 are same\n");//3
//	else
//		printf("str3 and str4 are not same\n");//4
//	return 0;
//}

//数组指针变量--存放数组的地址
//int main()
//{
//	int arr[10] = { 0 };
//	//arr;//首元素地址
//	//&arr[0];
//	int(*p)[10] = &arr;//取出的是整个数组的地址--数组的地址
//	                   //存放的是数组的地址
//	                   //p就是数组指针变量，p指向的就是数组arr
//
//	return 0;
//}

//int main()
//{
//	//char arr[5];
//	//char(*p)[5]=&arr;
//
//	char* arr[5];
//	char*(*p)[5] = &arr;
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int(*p)[10] = arr;
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", (*p)[i]);//*p是arr整个数组，加上[]就变成每个元素
//	}
//	return 0;
//}

//二维数组传参,形参可以写成二维数组
//二维数组的首元素地址其实是它第一行的地址
//void test(int(*arr)[5], int r, int c)
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", *(*(arr + i) + j));//*(arr + i)是每行的地址，
//	     //再加j表示每行每个元素地址，在解引用变为每个元素的元素
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5,2,3,4,5,6,3,4,5,6,7 };
//	test(arr, 3, 5);
//	//实参写的也是数组名
//	//数组名就是首元素地址
//	return 0;
//}

//函数指针变量--存放函数地址
int add(int x, int y)
{
	return x + y;
}
int* test(int n, char* p)
{

}
int main()
{
	printf("%p\n", &add);//函数的地址
	printf("%p\n", add); //函数的的地址
	int (*pf)(int,int) = &add;//pf就是函数指针变量
	//int*(*pt)(int,char*) = &test;
	int r = (*pf)(10, 20);
	printf("%d\n", r);
	return 0;
}