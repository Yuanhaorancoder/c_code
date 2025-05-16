#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<ctype.h>
//字符分类函数

//int main()
//{
//	int r=isdigit('a');
//	//printf("%d", r);
//	if (r)
//	{
//		printf("是10进制的数字字符\n");
//	}
//	else
//	{
//		printf("不是10进制的数字字符\n");
//	}
//	return 0;
//}

//int main()
//{
//	if (islower('a'))
//	{
//		printf("是小写");
//	}
//	else
//		printf("不是小写");
//	return 0;
//}

//字符转换函数

//小写转换为大写，其他正常输出
//int main()
//{
//	char arr[] = "I am a Chinese.";
//	int i = 0;
//	//遍历字符串，逐个字符处理
//	while (arr[i] != '\0')//while(arr[i])因为'\0'ASCALL值为0
//	{
//		if (islower(arr[i]))
//			arr[i] -= 32;
//		printf("%c", arr[i]);
//		i++;
//	}
//	return 0;
//}

//strlen
//#include<string.h>
//int main()
//{
//	size_t len = strlen("abcdef");
//	printf("%zu", len);
//	return 0;
//}

//int main()
//{
//	if (strlen("abc") - strlen("abcdef") > 0)// >
//	{       //size_t类型在会将补码当作原码，第一位不是符号位，而是正常数值wei2
//		printf(">\n");
//	}
//	else
//		printf("<=\n");
//	return 0;
//}

//int main()
//{
//	if (strlen("abc") > strlen("abcdef"))// <=
//	{
//		printf(">\n");
//	}
//	else
//		printf("<=\n");
//	return 0;
//}

//int main()
//{
//	if ((int)strlen("abc") > (int)strlen("abcdef")>0)// <=
//	{
//		printf(">\n");
//	}
//	else
//		printf("<=\n");
//	return 0;
//}

//strlen函数的模拟实现
//方法一：计数器
//int my_strlen(const char*str)
//{
//	int count = 0;
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char str[] = "abcdef";
//	int r = my_strlen(str);
//	printf("%d", r);
//	return 0;
//}

//方法二
#include<assert.h>
//int my_strlen(const char* str)
//{
//	int count = 0;
//	assert(str);
//	while (*str)//*str!='\0'
//	{ 
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char str[] = "abcdef";
//	int r = my_strlen(str);
//	printf("%d", r);
//	return 0;
//}

//方法三
//指针-指针
//int my_strlen(char* str)
//{
//	assert(str);
//	char* p = str;
//	while (*p != '\0')
//	{
//		p++;
//	}
//	return p - str;
//}
//int main()
//{
//	char str[] = "abcdef";
//	int r = my_strlen(str);
//	printf("%d", r);
//	return 0;
//}

//方法四
//不能在函数内部创建临时变量，求字符串的长度
//使用递归
//size_t my_strlen(const char* str)
//{
//	assert(str);
//	if (*str != '\0')
//		return 1 + my_strlen(str + 1);
//	else
//		return 0;
//}
//int main()
//{
//	char str[] = "abcdef";
//	size_t r = my_strlen(str);
//	printf("%zu", r);
//	return 0;
//}


//strcpy
#include<string.h>
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = { 0 };
//	//char arr2[] = { 0 };err
//	strcpy(arr2, arr1);
//	//char*ret=strcpy(arr2, arr1);
//	printf("%s\n", arr2);
//	//printf("%s\n", ret);
//	return 0;
//}

//void my_strcpy(char* des,const char* src)
//{
//	//拷贝\0之前的字符
//	while (*src != '\0')
//	{
//		*des = *src;
//		des++;
//		src++;
//	}
//	*des = *src;//拷贝‘\0’
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = "xxxxxxxxx";
//	//char arr2[] = { 0 };err
//	my_strcpy(arr2, arr1);
//	//char*ret=strcpy(arr2, arr1);
//	printf("%s\n", arr2);
//	//printf("%s\n", ret);
//	return 0;
//}

//char* my_strcpy(char* des, const char* src)
//{
//	char* ret = des;
//	assert(des && src);
//	while (*des++=*src++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = "xxxxxxxxx";
//	//char arr2[] = { 0 };err
//	char*r=my_strcpy(arr2, arr1);
//	//char*ret=strcpy(arr2, arr1);
//	printf("%s\n", r);
//	//printf("%s\n", arr2);
//	return 0;
//}


//strcat

int main()
{
	char arr1[20] = "Hello";
	char arr2[] = "world";
	strcat(arr1, arr2);
	char*r=strcat(arr1, arr2);
	printf("%s\n", arr1);
	printf("%s\n", r);
	return 0;
}


