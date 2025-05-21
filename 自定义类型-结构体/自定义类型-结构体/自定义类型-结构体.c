#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//struct Stu
//{
//	char name[20];
//	int age;
//	float math;
//}s3,s4;//全局变量
//
//struct Stu s3, s4;//全局变量
//int main()
//{
//	struct Stu s5 = {"zhangsan",19,78.9f};//局部变量
//	struct Stu s6 = {.age=19,.math=99.1f,.name="lisi"};//局部变量
//	printf("%s %d %.2lf", s5.name, s5.age, s5.math);
//	//结构体变量.成员名
//	//结构体指针->成员名
//	return 0;
//}

//匿名结构体类型-----只能使用这一次，后期不能使用这个类型创建变量
//struct
//{
//	int a;
//	char b;
//	float c;
//}x，y，z;

//typedef struct Node
//{
//	int data;
//	struct Node* next;
//	//Node* next; 错误的，必须写成struct Node* next
//}Node;//结构体重命名，main函数里创建结构体变量时只需要写Node n；就行
//
//int main()
//{
//	Node n;
//	struct Node n2;
//	return 0;
//}

//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};
//int main()
//{
//	printf("%zu\n", sizeof(struct S1));//8
//	printf("%zu\n", sizeof(struct S2));//12
//	return 0;
//}

//#pragma pack(1)//设置默认对齐数为1(一般设置的都是2的次方数)
//struct S1
//{
//	char c1;//1 1 1
//	//0
//	int i;  //4 1 1
//	//1 2 3 4
//	char c2;//1 1 1
//	//5
//};
//#pragma pack()
//struct S2
//{
//	char c1;//1 8 1
//	//0
//	int i;//4 8 4
//	//4 5 6 7 8
//	char c2;//1 8 1
//	//9
//	//大于9的最小的4的倍数为12
//};
//int main()
//{
//	printf("%zu\n", (sizeof(struct S1)));//6
//	printf("%zu\n", (sizeof(struct S2)));//12
//	return 0;
//}

//结构体传参
struct S
{
	int arr[100];
	int num;
};
struct S t = { {1,2,3,4},100 };

void Print1(struct S t)
{
	printf("Print1:%d\n",t.num);
}

void Print2(struct S* ps)
{
	printf("Print2:%d\n", ps->num);
}
int main()
{
	Print1(t);//传结构体
	Print2(&t);//传地址
	return 0;
}