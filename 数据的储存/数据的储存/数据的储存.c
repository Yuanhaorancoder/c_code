#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int b = 0x11223344;
//	//       高位  低位
//	//大端字节序：将一个数据的低位字节的数据存储到高地址处，
//	//            高位字节的数据存储到低地址处
//	//44332211
//	//小端字节序：将一个数据的低位字节的数据存储到低地址处，
//	//            高位字节的数据存储到高地址处
//	return 0;
//}

//设计一个程序，判断是大端字节序还是小端字节序
//int main()
//{
//	int a = 1;
//	if (*(char*)&a == 1)
//		printf("小端存储\n");
//	else
//		printf("大端存储\n");
//	return 0;
//}

//int check_sys()
//{
//	int a = 1;
//	if (*(char*)&a == 1)
//		return 1;
//	else
//		return 0;
//}

//int check_sys()
//{
//	int a = 1;
//	return (*(char*)&a);
//}
//int main()
//{
//	if (check_sys() == 1)
//		printf("小端存储\n");
//	else
//		printf("大端存储\n");
//	return 0;
//}
//

//int main()
//{
//	char a = -1;
//	signed char b = -1;
//	unsigned char c = -1;
//	printf("a=%d,b=%d,c=%d", a, b, c);
//	//%d（打印十进制有符号的整数-内存中存储的是有符号的补码）
//	return 0;
//}

//int main()
//{
//	char a = -128;
//	//10000000 00000000 00000000 10000000 -128
//	//11111111 11111111 11111111 01111111 反码
//	//11111111 11111111 11111111 10000000 补码
//	//10000000 -a
//	//11111111 11111111 11111111 10000000 整型提升，因为无符号所以1不是符号位
//	//char->int要补为4个字节，所以前面全部补1
//	printf("%u\n", a);
//	//%u（以十进制的形式打印无符号的整数-内存中存储的是无符号的补码）
//	return 0;
//}

//int main()
//{
//	char a = 128;
//	//00000000 00000000 00000000 10000000 原反补都一样
//	//10000000 -a
//	//11111111 11111111 11111111 10000000
//	printf("%u\n", a);
//	//%u（以十进制的形式打印无符号的整数-内存中存储的是无符号的补码）
//	return 0;
//}
//#include<string.h>
//int main()
//{
//	char a[1000];
//	int i;
//	for (i = 0; i < 1000; i++)
//	{
//		a[i] = -1 - i;
//	}
//	printf("%d", strlen(a));
//	return 0;
//}

//unsigned char i = 0;//0`255
//int main()
//{
//	//恒成立死循环
//	for (i = 0; i <= 255; i++)
//	{
//		printf("hello world\n");
//	}
//	return 0;
//}

int main()
{
	unsigned int i;
	//>=0恒成立
	for (i = 9; i >= 0; i--)
	{
		printf("%u\n", i);
	}
	return 0;
}
