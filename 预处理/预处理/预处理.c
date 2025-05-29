#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//#define定义常量

//int main()
//{
//	printf("%s\n", __FILE__);//文件路径
//	printf("%s\n", __TIME__);//文件写的时间
//	printf("%s\n", __DATE__);//文件写的日期
//	printf("%d\n", __LINE__);//此行的行号
//	return 0;
//}

//#define M 100      //#define定义的长量在预处理阶段被替换
//#define STR "hehe" //同时被删除
//#define reg register
////register--寄存器
//#define do_forever for(;;)//对于for循环，判断部分什么都没写的话，表示恒为真
//
//int main()
//{
//	register int num;//建议将num的值放在register(寄存器)中
//	reg int num;//二者是相等的
//
//	printf("%d\n", M);
//	int a = M + 5;
//	printf("%s\n", STR);
//	return 0;
//}

//#define CASE break;case
//int main()
//{
//	int input;
//	switch (input)
//	{
//	case 1:
//	CASE 2:
//	CASE 3:
//	}
//	return 0;
//}


// 如果定义的 stuff过⻓，可以分成⼏⾏写，除了最后⼀⾏外，
// 每⾏的后⾯都加⼀个反斜杠(续⾏符)
//#define DEBUG_PRINT printf("file:%s\tline:%d\t date:%s\ttime:%s\n"  \
//							 ,__FILE__,\  
//							__LINE__ , \
//							 __DATE__,\
//							__TIME__ )
//int main()
//{
//	DEBUG_PRINT;
//	return 0;
//}


//#define定义宏

//#define SQUARE(x) x*x
//int main()
//{
//	int a = 10;
//	int r = SQUARE(a);
//	printf("%d", r);
//	return 0;
//}

//#define SQUARE(x) x*x//（x）*(x)
//int main()
//{
//	int a = 10;
//	int r = SQUARE(a+1);//21  a+1*a+1 = 10+10+1
//	printf("%d", r);
//	return 0;
//}

//#define DOUBLE(x) (x)+(x)//（x）*(x)
//int main()
//{
//	int a = 10;
//	int r = 5*DOUBLE(a);//60  5*10+10
//	printf("%d", r);
//	return 0;
//}

//带有副作用的宏参数
//int main()
//{
//	int a = 10;
//	int b = a + 1;//没有副作用
//	//b=11 a=10
//	int b = ++a;//有副作用
//	//b=11 a=11
//	return 0;
//}

//写一个宏，求两个数的最大值
//#define MAX(x,y) ((x)>(y)?(x):(y))
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = MAX(a, b);
//	printf("%d\n", c);
//	return 0;
//}

//#define MAX(x,y) ((x)>(y)?(x):(y))
//int main()
//{
//	int a = 10;//11
//	int b = 20;//21 22
//	int c = MAX(a++, b++);
//	//int c=(a++)>(b++)?(a++):(b++)
//	//       10    20           21
//	printf("c=%d\n", c);//21
//	printf("a=%d\n", a);//11
//	printf("b=%d\n", b);//22
//	return 0;
//}

//宏和函数的对比
//宏用于简单的代码

//#define MALLOC(n,type)  (type*)malloc(n*sizeof(type))
//int main()
//{
//	int*p=MALLOC(10, int);
//	return 0;
//}

#define PRINNT(n,format) printf("The Value of"#n"is"format"\n",n)
int main()
{
	int a = 10;
	float b = 3.14f;
	PRINT(a, "%d");
	PRINT(b, "%f");
	return 0;
}