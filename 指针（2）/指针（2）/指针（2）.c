#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//野指针成因
//1.指针未初始化
int mian()
{
	int* p;//局部变量指针未初始化，为随机值
	*p = 10;
	return 0;
}

//2.指针越界访问
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];//int* p = arr;数组名就是数组首元素地址
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0; i <= sz; i++)//越界访问了，循环了11次，指针最后指向了10后面的元素
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}

//3.指针指向的空间释放
//int* test()
//{
//	int n = 10;
//	//....
//	return &n;
//}
//int main()
//{
//	int* p = test();
//	printf("呵呵\n");
//	printf("%d\n", *p);//此时p存放的是n的地址，
//	                   //但是在执行完test（）函数后n的值返回给操作系统了
//	return 0;
//}

//#include<assert.h>
//#define NDEBUG
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = arr;
//	assert(p != NULL);
//	printf("%d\n", *p);
//	
//}
//#include<assert.h>
//#define NDEBUG
//#include<string.h>
//size_t my_strlen(const char* str)//const防止被修改
//{
//	size_t count = 0;
//	assert(*str != NULL);
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] ="abcdef";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//	return 0;
//}

//传址调用
//void swap(int* pa, int* pb)
//{
//	int z = *pa;
//	*pa = *pb;
//	*pb = z;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前a=%d b=%d\n",a,b);
//	int* pa = &a;
//	int* pb = &b;
//	swap(&a, &b);
//	printf("交换后a=%d b=%d\n", a, b);
//	return 0;
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("%zu\n", sizeof(arr));
//	//sizeof(数组名)这里的数组名不是首元素地址而是整个数组，计算的是整个数组的长度
//	printf("arr[0]  =%p\n", arr);     //首元素地址
//	printf("arr[0]+1=%p\n", arr+1);
//	printf("arr[0]  =%p\n", &arr[0]); //首元素地址
//	printf("arr+1   =%p\n", &arr+1);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	int* p = arr;
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", p + i);
//	}
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}
//void test(int* arr,int sz)
//{
//	//int sz = sizeof(arr) / sizeof(arr[0]);//在函数内求参数部分的数组的元素个数是错误的
//	//printf("2:%d", sz);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz= sizeof(arr) / sizeof(arr[0]);
//	printf("1:%d\n", sz);
//	test(arr,sz);//这里传的是首元素地址
//	return 0;
//}