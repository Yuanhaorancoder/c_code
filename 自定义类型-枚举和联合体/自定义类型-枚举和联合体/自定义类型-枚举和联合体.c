#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//struct s
//{
//	int i;//0 1 2 3
//	char c;//4 
//	//4的倍数 --8
//};
//
//////联合体(共用体)
//union un
//{
//	int i;
//	char c;
//};
//int main()
//{
//	printf("%zu\n", sizeof(struct s));//8
//	printf("%zu\n", sizeof(union un));//4（不一定是最大的那个数据类型）
//	union un u;
//	printf("%p\n", &u);//三者一样--共用一块空间
//	printf("%p\n", &(u.c));
//	printf("%p\n", &(u.i));
//	return 0;
//}

//union un
//{
//	int i;
//	char c;
//};
//int main()
//{
//	union un u = { 0 };
//	u.i = 0x11223344;//调试
//	u.c = 0x55;
//	//55 33 22 11
//	return 0;
//}

//联合体大小计算
//union un
//{
//	char a[5];//5  1  8  1
//	int i;    //4  4  8  4
//	//5不是4的倍数，所以打印8
//	//如果最大的那个数据类型不是最大对齐数的整数倍时
//	//联合体大小就变成最大对齐数的整数倍
//};
//union un1
//{
//	short s[7];// 2  8  2    2*7=14不是4的倍数
//	int i;     // 4  8  4
//};
//int main()
//{
//	printf("%zu\n", sizeof(union un));//8
//	printf("%zu\n", sizeof(union un1));//16
//	return 0;
//}

//struct lift_list
//{
//	int stock_num;
//	double price;
//	int item_type;
//	union 
//	{
//		struct
//		{
//			char title[20];//书名；
//			char author;//作者名
//			int page;//页数
//		}book;
//		struct
//		{
//			char design[20];
//		}cap;
//		struct
//		{
//			char design[20];
//			int colors;
//			int sizes;
//		}shirt;
//	}item;
//};

//联合体判断大小端
//int check_sys()
//{
//	union
//	{
//		int i;
//		char c;
//	}u;
//	u.i = 1;
//	return u.c;
//}
//
//int main()
//{
//	if (check_sys() == 1)
//		printf("小端\n");
//	else
//		printf("大端\n");
//	return 0;
//}

//enum---枚举常量
//enum Sex
//{
//	MALE=1,
//	FEMALE=6,
//	SECRET,
//};
//int main()
//{
//	//MALE = 5;//err
//	printf("%d\n", MALE);
//	printf("%d\n", FEMALE);
//	printf("%d\n", SECRET);
//	enum Sex s = MALE;
//	if (s == MALE)
//		printf("男生\n");
//	else if(s == FEMALE)
//		printf("女生\n");
//	else
//		printf("保密\n");
//	return 0;
//}

//计算器
//enum Option
//{
//	EXIT,//0
//	ADD,//1
//	SUB,//2
//	MUL,//3
//	DIV//4
//};
//void menu()
//{
//	printf("*********************\n");
//	printf("***** 1.add 2.sub ***\n");
//	printf("***** 3.mul 4.div ***\n");
//	printf("*****    0.exit   ***\n");
//}
//int main()
//{
//	int input = 0;
//	do 
//	{
//		menu();
//		printf("请选择:\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case ADD:
//			//加法
//			break;
//		case SUB:
//			//减法
//			break;
//		case MUL:
//			//乘法
//			break;
//		case DIV:
//			//除法
//			break;
//		case EXIT:
//			//退出
//			break;
//		default:
//			break;
//		}
//	} while (input);
//	return 0;
//}