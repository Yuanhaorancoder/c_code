#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
// 字符串逆序的函数
//void Reverse(char* str)
//{
//	int len = strlen(str);
//	char* left = str;
//	char* right = str + len - 1;
//	while (left < right)
//	{
//		char temp = *left;
//		*left = *right;
//		*right = temp;
//		left++;
//		right--;
//	}
//
//}
//int main()
//{
//	char* str[10000] = { 0 };
//	while (gets(str))
//	{
//		Reverse(str);
//		printf("%s\n", str);
//	}
//	return 0;
//}

//ABCD左旋一个字符得到BCDA
//ABCD左旋两个字符得到CDAB
//方法1
//void LeftRound(char* arr, int k)
//{
//	int len = strlen(arr);
//	int time = k % len;
//	int i = 0;//循环次数
//	int j = 0;//下标
//	for (i = 0; i < time; i++)
//	{
//		char temp = arr[0];
//		for (j = 0; j < len - 1; j++)
//		{
//			arr[j] = arr[j + 1];
//		}
//		arr[j] = temp;
//	}
//}
//int main()
//{
//	char arr[] = "abcdef";
//	int k = 0;
//	printf("输入要左旋的个数\n");
//	scanf("%d", &k);
//	LeftRound(arr, k);
//	printf("%s\n", arr);
//	return 0;
//}
//方法2
//void LeftRound(char* arr, int k)
//{
//	char temp[256] = { 0 };
//	int len = strlen(arr);
//	int time = k % len;
//	strcpy(temp, arr + time);//arr[0]+time拷贝到temp
//	strncat(temp, arr, time);//从arr指向的位置开始，拼接time个字符到temp后
//	//strcat(temp,arr)把arr拼接到temp后
//	strcpy(arr,temp);
//}
//int main()
//{
//	char arr[] = "abcdef";
//	int k = 0;
//	printf("请输入要旋转的个数\n");
//	scanf("%d", &k);
//	LeftRound(arr, k);
//	printf("%s\n", arr);
//	return 0;
//}

//调整数组使奇数全部都位于偶数前面
void Reverse(int arr[], int len)
{
	int left = 0;
	int right = len - 1;
	while (left < right)
	{
		while (left < right && arr[left] % 2 != 0)//left < right防止越界
		{
			left++;
		}
		while (left < right && arr[right] % 2 == 0)//left < right防止越界
		{
			right--;
		}
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
	}
}
void Print_arr(int arr[], int len)
{
	int i = 0;
	for (i = 0; i < len; i++)
	{
		printf("%d", arr[i]);
	}
	printf("\n");
}
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9 };
	int len = sizeof(arr) / sizeof(arr[0]);
	Reverse(arr, len);
	Print_arr(arr, len);
	return 0;
}