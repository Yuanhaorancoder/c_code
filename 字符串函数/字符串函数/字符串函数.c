#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abq";
//	int r = strcmp(arr1, arr2);
//	if (r > 0)
//		printf("arr1>arr2\n");
//	else if(r<0)
//		printf("arr1<arr2\n");
//	else
//		printf("arr1=arr2\n");
//	return 0;
//}

//int main()
//{
//	int r = strcmp("abcdef", "abq");
//	if (r > 0)
//		printf("arr1>arr2\n");
//	else if (r < 0)
//		printf("arr1<arr2\n");
//	else
//		printf("arr1=arr2\n");
//	return 0;
//}

//strcmp模拟实现
//#include<assert.h>
//int my_strcmp(const char* str1, const char* str2)
//{
//	assert(str1 && str2);
//	while (*str1 == *str2)
//	{
//		if (*str1 == '\0')
//			return 0;
//		str1++;
//		str2++;
//	}
//	if (*str1 > *str2)
//		return 1;
//	else
//		return -1;
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abc";
//	int r = my_strcmp(arr1, arr2);
//	if (r > 0)
//		printf("arr1>arr2\n");
//	else if (r < 0)
//		printf("arr1<arr2\n");
//	else
//		printf("arr1=arr2\n");
//	return 0;
//}

//strncpy
//int main()
//{
//	char arr1[] = "abc\0def";
//	char arr2[] = "xxxxxxxxxxxxxxx";
//	strncpy(arr2, arr1, 5);
//	printf("%s", arr2);
//	return 0;
//}

//strncat
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = "xxxx\0xxxxxxxxxxx";
//	strncat(arr2, arr1, 5);
//	printf("%s", arr2);
//	return 0;
//}

//strncmp
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr1[] = "abcdefgh";
//	char arr2[] = "abcdeg";
//	int r = strncmp(arr2, arr1, 8);
//	if (r > 0)
//		printf(">");
//	else if(r<0)
//		printf("<");
//	else
//		printf("=");
//	return 0;
//}

//strstr-->在字符串中找另一个字符串第一次出现的位置
//如果找到返回地址找不到返回NULL

//int main()
//{
//	char arr1[] = "heheabcdefabcedf";
//	char arr2[] = "def";
//	char* p = strstr(arr1, arr2);
//	if (p != NULL)
//		printf("找到了,%s\n", p);
//	else
//		printf("没找到\n");
//	return 0;
//}

//strstr模拟实现
//#include<stdio.h>
//#include<string.h>
//char* my_strstr(const char* str1, const char* str2)
//{
//	const char* p = str1;
//	const char* s1 = NULL;
//	const char* s2 = NULL;
//	if (*str2 == '\0')
//		return (char* )str1;
//	while (*p)
//	{
//		s1 = p;
//		s2 = str2;
//		while (*s1 && *s1 && *s1 == *s2)
//		{
//			s1++;
//			s2++;
//		}
//		if (*s2 == '\0')
//			return (char*)p;
//		p++;
//	}
//	return NULL;
//}
//int main()
//{
//	char arr1[] = "heheabcdefabcedf";
//	char arr2[] = "def";
//	char* p = my_strstr(arr1, arr2);
//	if (p != NULL)
//		printf("找到了,%s\n", p);
//	else
//		printf("没找到\n");
//	return 0;
//}

//strtok-->分割

//int main()
//{
//	char arr[] = "asdfghjkl@qq.com";
//	char del[] = "@.";
//	char buf[20] = { 0 };
//	strcpy(buf, arr);
//	char* p = strtok(buf, del);
//	printf("%s\n", p);            //asdfghjkl
//	p = strtok(NULL, del);
//	printf("%s\n", p);            //qq
//	p = strtok(NULL, del);
//	printf("%s\n", p);            //com
//	p = strtok(NULL, del);
//	printf("%s\n", p);            //null
//	return 0;                   
//}

//高级版
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//
//	char arr[] = "asdfghjkl@qq.com";
//	char del[] = "@.";
//
//	char buf[20] = { 0 };
//	strcpy(buf, arr);
//
//	char* p = NULL;
//	for (p = strtok(buf, del); p != NULL; p = strtok(NULL, del))
//	{
//		printf("%s\n", p);
//	}
//	return 0;
//}

//strerror

//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d:%s\n", i, strerror(i));
//	}
//	return 0;
//}


//int main()
//{
//	//C语言可以打开文件
//	//fopen
//	//如果以已读的形式打开文件，文件是必须要存在的，如果文件不存在，则打开文件失败
//	//fopen函数就会把错误码放在errno里
//	//同时函数会返回NULL
//	FILE* p = fopen("尺寸换米.exe", "r");
//	if (p == NULL)
//	{
//		printf("%s\n", strerror(errno));
//		return 1;
//	}
//	//读文件
//
//	//关闭文件
//	fclose(p);
//	p = NULL;
//	return 0;
//}

//perror
#include<stdio.h>
#include<string.h>
#include<errno.h>
int main()
{
	//C语言可以打开文件
	//fopen
	//如果以已读的形式打开文件，文件是必须要存在的，如果文件不存在，则打开文件失败
	//fopen函数就会把错误码放在errno里
	//同时函数会返回NULL
	FILE* p = fopen("尺寸换米.exe", "r");
	if (p == NULL)
	{
		perror("exe");
		//exe:错误信息
	}
	//读文件

	//关闭文件
	fclose(p);
	p = NULL;
	return 0;
}
