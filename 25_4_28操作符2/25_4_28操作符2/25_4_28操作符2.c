#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//struct stu
//{
//	char name[20];
//	int age;
//	char id[11];
//	float score;
//}s6, s7, s8;//全局变量
//	struct stu s1;
//	struct stu s2;//全局变量
//
//int main()
//{
//	int num = 0;
//	struct stu s1 = { "zhangsan",19,"0143",98.5f };
//	struct stu s2 = { .age = 20,.name = "cuihua",.score = 96.8f,.id = "0144" };
//	struct stu s3;//局部变量
//}

//struct Peo
//{
//	char name[30];
//	int age;
//	char tele[12];
//};
//struct Ebook
//{
//	struct Peo data[100];//可存100个人的数据
//	int count;//当前存的个数
//};
//int main()
//{
//	struct Peo p1 = { "zhansan",19,"188888888888" };
//	struct Ebook eb = { {{"wangwu",20,"123456789101"},{"cuihua",20,"123456789987"}},0 };
//	/*printf("%s\n", p1.name);
//	printf("%d\n", p1.age);
//	printf("%s\n", p1.tele);*/
//
//	printf("%s\n", eb.data[1].name);
//	printf("%d\n", eb.data[1].age);
//	printf("%s\n", eb.data[1].tele);
//	//.:结构成员访问操作符
//	//结构体变量.结构体成员
//	return 0;
//}

int main()
{
	char a = 20;//截断后储存到a中
	//0000000000000000000000000010100
	//00010100-a
	char b = 120;
	//0000000000000000000000001111000
	//01111000-b
	char c = a + b;
	//00010100-a
	//0000000000000000000000000010100
	//01111000-b
	//0000000000000000000000010001100
	//
	//0000000000000000000000000010100
	//0000000000000000000000001111000
	//0000000000000000000000010001100
	//10001100-c
	//
	printf("%d", c);
	//%d-以10进制的形式打印，打印一个有符号的整形（int）
	//1111111111111111111111110001100-补码
	//1000000000000000000000001110100-原码
	//-116
	return 0;
}