#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//memset->以字节来设置
//#include<string.h>
//int main()
//{
//	char arr[] = "Hello world";
//	memset(arr + 2, 'x', 5);
//	printf("%s\n", arr);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	//能否将arr每个元素设置为1-->不能，memset是以字节来设置的，这里调试一下
//	memset(arr, 1, 40);
//	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	//能否将arr每个元素设置为0-->能，memset把每个字节都设置为0
//	//memset(arr, 0, 40);
//	return 0;
//}

//memcmp
#include<string.h>
int main()
{
	int arr1[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[5] = { 1,2,3,4,8};
	int r=memcmp(arr1, arr2, 17);
	if (r > 0)
		printf("arr1>arr2\n");
	else if(r<0)
		printf("arr1<arr2\n");
	else
		printf("arr1=arr2\n");
	return 0;
}