#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	//int(*p)(int, int) = &add;//p是函数指针变量
//	
//	//函数指针数组--存放函数指针的数组
//	int(*p[4])(int, int) = { add,sub,mul,div };
//	for (int i = 0; i < 4; i++)
//	{
//		int r = p[i](9,3);
//		printf("%d\n", r);
//	}
//	return 0;
//}

////计算器
//void menu()
//{
//	printf("************************\n");
//	printf("****** 1.add  2.sub ****\n");
//	printf("****** 3.mul  4.div ****\n");
//	printf("******    0.exit    ****\n");
//}
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	int input=0;
//	int x = 0;
//	int y = 0;
//	do {
//		menu();
//		printf("请选择\n");
//		scanf("%d", &input);
//		if (input == 0)
//		{
//			printf("退出计算器\n");
//		}
//		else if (input > 0 && input <= 4)
//		{
//			int (*p[5])(int, int) = { NULL,add,sub,mul,div };
//			//                        0    1   2   3   4
//			printf("请选择两个操作数\n");
//			scanf("%d%d", &x, &y);
//			int r = p[input](x, y);
//			printf("%d\n", r);
//		}
//		else
//		{
//			printf("输入错误，请重新选择\n");
//		}
//	} while (input);
//	return 0;
//}


//回调函数
int add(int x, int y)
{
	return x + y;
}
void test(int (*p)(int, int))
{
	int r =p(3,5);
	printf("%d", r);
}
int main()
{
	test(add);
	return 0;
}

//回调函数实现计算器
//void menu()
//{
//	printf("************************\n");
//	printf("****** 1.add  2.sub ****\n");
//	printf("****** 3.mul  4.div ****\n");
//	printf("******    0.exit    ****\n");
//}
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
////函数的参数是函数指针，可以接收不同函数地址
////接受的地址不同，就会调用不同的函数
////这个函数根据参数的不同就能完成不同的功能
//void Cal(int (*p)(int,int))
//{
//	int x = 0;
//	int y = 0;
//	int r = 0;
//	printf("请输入两个操作数\n");
//	scanf("%d%d", &x, &y);
//	r = p(x, y);
//	printf("%d\n", r);
//}
//int main()
//{
//	int input=0;
//	int x = 0;
//	int y = 0;
//	do {
//		menu();
//		printf("请选择\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			Cal(add);
//			break;
//		case 2:
//			Cal(sub);
//			break;
//		case 3:
//			Cal(mul);
//			break;
//		case 4:
//			Cal(div);
//			break;
//		case 0:
//			printf("退出计算器\n");
//			break;
//		default:
//			printf("选择错误，请重新选择\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}

//void qsort(void* base,//是指针，指向了被排序数组的第一个元素
//          size_t num,//base指向的被排序数组的元素个数
//          size_t size,//base指向的被排序数组的元素个数的大小（长度），单位是字节
//          int (*compar)(const void*,const void*)//函数指针，
//          指向的函数是用来比较被排序数组的两个元素的
#include<stdlib.h>
//升序
//p1指向一个整型数据
//p2指向一个整型数据
//int com_int(const void* p1, const void* p2)
//{
//	if (*(int*)p1 > *(int*)p2)
//		return 1;
//	else if (*(int*)p1 < *(int*)p2)
//		return -1;
//	else
//		return 0;
//}
//升序
//int com_int(const void* p1, const void* p2)
//{
//	return *(int*)p1 - *(int*)p2;
//}
////降序
////int com_int(const void* p1, const void* p2)
////{
////	return *(int*)p2 - *(int*)p1;
////}
//void print_arr(int arr[], int sz)
//{
//	for (int i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
////测试qsort函数，排序整型数组
//void test()
//{
//	int arr[10] = { 6,5,4,7,8,3,9,2,1,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print_arr(arr, sz);
//	//排序
//	//使用qsort函数的程序员，就得自己写一个比较函数，来比较两个整形数据的的大小
//	qsort(arr, sz, sizeof(arr[0]), com_int);
//	print_arr(arr, sz);
//}
//struct stu
//{
//	char name[20];
//	int age;
//};
//void test(struct stu*s)
//{
//	//printf("%s", (*s).name);
//	//printf("%s", (*s).age);
//
//	printf("%s\n", s->name);//结构体成员访问操作符->   结构体指针->成员名
//	printf("%d\n", s->age);
//}
//int main()
//{
//	struct stu s = { "占山",18 };
//	test(&s);
//	return 0;
//}
//按照年龄来比较
//int cmp_arr_by_age(const void*p1, const void* p2)
//{
//	return (*(struct stu*)p1).age - (*(struct stu*)p2).age;
//}
//int cmp_arr_by_age(const void* p1, const void* p2)
//{
//	return (((struct stu*)p1)->age - ((struct stu*)p2)->age);
//}
//比较名字
#include<string.h>
//字符串比较大小不是比较长度，而是比较对应字符的ASCALL值大小
//升序
//int cmp_arr_by_name(const void* p1, const void* p2)
//{
//	return strcmp(((struct stu*)p1)->name, ((struct stu*)p2)->name);
//}
//降序
//int cmp_arr_by_name(const void* p1, const void* p2)
//{
//	return strcmp(((struct stu*)p2)->name, ((struct stu*)p1)->name);
//}
//void print_arr(struct stu arr[],int sz)
//{
//	int i = 0;
//	for (i=0; i < sz; i++)
//	{
//		printf("%s: %d\n", arr[i].name, arr[i].age);
//	}
//	printf("\n");
//}
//测试qsort函数排序结构体数据
//void test2()
//{
//	struct stu arr[] = { {"zhangsan",12},{"wangwu",18},{"lisi",10} };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	//qsort(arr, sz, sizeof(arr[0]), cmp_arr_by_age);
//	qsort(arr, sz, sizeof(arr[0]), cmp_arr_by_name);
//	print_arr(arr, sz);
//}
//int cmp_int(const void* p1, const void* p2)
//{
//	return (*(int*)p1 - *(int*)p2);
//}
//void Swap(char* buf1, char* buf2, size_t width)
//{
//	int i = 0;
//	char tmp = 0;
//	for (i = 0; i < width; i++)
//	{
//		tmp = *buf1;
//		*buf1 = *buf2;
//		*buf2 = tmp;
//		buf1++;
//		buf2++;
//	}
//}
//void print_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//void bubble_sort2(void* base, size_t sz, size_t width, int (*cmp)(void* p1, void* p2))
//{
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < sz - i - 1; j++)
//		{
//			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width)>0)
//			{
//				Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
//			}
//		}
//	}
//}
//void test3()
//{
//	int arr[] = { 1,5,6,8,9,7,2,4,3,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print_arr(arr, sz);
//	bubble_sort2(arr, sz, sizeof(arr[0]), cmp_int);
//	print_arr(arr, sz);
//}
//int main()
//{
//	//test();
//	//test2();
//	test3();
//	return 0;
//}
#include<stdio.h>
int add(int x, int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}
int main()
{
	//int(*p)(int, int) = &add;//p是函数指针变量

	//函数指针数组--存放函数指针的数组
	int(*p[4])(int, int) = { add,sub,mul,div };
	for (int i = 0; i < 4; i++)
	{
		int r = p[i](9, 3);
		printf("%d\n", r);
	}
	return 0;
}
