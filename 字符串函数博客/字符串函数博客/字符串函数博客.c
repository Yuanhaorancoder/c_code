#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>

//strlen函数的使用
//#include<string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	int len = strlen(arr);
//	printf("%d", len);
//	
//	return 0;
//}

//strlen函数使用时的误区
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr1[] = "abcd";
//	char arr2[] = "abcdef";
//	if (strlen(arr1) - strlen(arr2) > 0)
//		printf("arr1>arr2\n");
//	else
//		printf("arr1<arr2\n");
//	return 0;
//}

//strcat模拟实现
//#include<stdio.h>
//#include<assert.h>
//char* mystrcat(char* arr1, const char* arr2)
//{
//    assert(arr1 && arr2);
//    char* p = arr1;
//    while (*arr1)
//    {
//        arr1++;
//    }
//
//    while ((*arr1++ = *arr2++))
//    {
//        ; 
//    }
//    return p;
//}
//
//int main()
//{
//    char arr1[20] = "hello";
//    char arr2[] = "world";
//    char* ret = mystrcat(arr1, arr2);
//    printf("%s", ret);
//
//    return 0;
//}

//strncpy
#include<stdio.h>
#include<string.h>
//int main()
//{
//	char arr1[] = "abcdefg";
//	char arr2[20] = { 0 };
//	strncpy(arr2, arr1, 5);
//	printf("%s", arr2);
//	return 0;
//}

//strncat
//int main()
//{
//	char arr1[] = "abcdefgh";
//	char arr2[30] = "xxxxx";
//	strncat(arr2, arr1, 3);
//	printf("%s", arr2);
//	return 0;
//}
//strncat
int main()
{
	char arr1[] = "abcdefgh";
	char arr2[30] = "xxxxx\0xxxxxxx";
	strncat(arr2, arr1, 3);
	printf("%s", arr2);
	return 0;
}