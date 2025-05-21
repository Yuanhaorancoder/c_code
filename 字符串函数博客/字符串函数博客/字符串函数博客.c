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
#include<stdio.h>
#include<assert.h>

// 自定义字符串连接函数
// 参数：arr1 - 目标字符串（必须有足够空间），arr2 - 要追加的源字符串
// 返回值：返回连接后的字符串首地址
char* mystrcat(char* arr1, const char* arr2)
{
    // 使用断言确保两个指针都不是NULL
    // 如果任一指针为NULL，程序会在此处终止并报错
    assert(arr1 && arr2);

    // 保存目标字符串的起始地址，用于最后返回
    char* p = arr1;

    // 第一个while循环：找到arr1的字符串结束符'\0'的位置
    // 通过递增指针arr1，直到遇到'\0'（值为0）为止
    while (*arr1)
    {
        arr1++;
    }

    // 第二个while循环：将arr2的内容追加到arr1末尾
    // 这里使用了赋值表达式的值作为循环条件：
    // 1. 先执行 *arr1 = *arr2 进行字符复制
    // 2. 然后判断赋值表达式的值（即复制的字符）
    // 3. 如果复制的字符不是'\0'（值为0），则继续循环
    // 4. 每次循环后指针arr1和arr2都自增
    // 注意：这个循环会连带arr2的结束符'\0'一起复制过去
    while ((*arr1++ = *arr2++))
    {
        ; // 空语句，所有操作都在循环条件中完成
    }

    // 返回最初保存的目标字符串首地址
    return p;
}

int main()
{
    // 目标字符串数组，必须足够大以容纳连接后的结果
    // 初始化内容为"hello"（自动包含'\0'）
    char arr1[20] = "hello";

    // 源字符串数组，内容为"world"（自动包含'\0'）
    char arr2[] = "world";

    // 调用自定义的字符串连接函数
    char* ret = mystrcat(arr1, arr2);

    // 打印连接后的字符串
    // 输出结果为"helloworld"
    printf("%s", ret);

    return 0;
}