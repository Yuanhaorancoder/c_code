#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//宏和函数的对比
//宏用于简单的代码

//#define MALLOC(n,type)  (type*)malloc(n*sizeof(type))
//int main()
//{
//	int*p=MALLOC(10, int);
//	return 0;
//}

//#---字符串化
//#define PRINT(n,format) printf("The Value of "#n" is "format"\n",n)
//int main()
//{
//	int a = 10;
//	float b = 3.14f;
//	PRINT(a, "%d");
//	PRINT(b, "%f");
//	return 0;
//}

//##--将两端连接起来(粘合)
//求两个整数的最大值
//#define MEMORY_MAX(type) \
//type type##_max(type x,type y)\
//{\
//	return x>y?x:y;\
//}
////定义了三个函数
//MEMORY_MAX(int);
//MEMORY_MAX(float);
//MEMORY_MAX(char);
//int main()
//{
//	int m = int_max(3, 5);
//	printf("%d\n", m);
//	return 0;
//}

//undef 取消定义
//#define M 10
//int main()
//{
//	printf("%d\n", M);
//#undef M
//#define M 1000
//	printf("%d\n", M);
//	return 0;
//}

