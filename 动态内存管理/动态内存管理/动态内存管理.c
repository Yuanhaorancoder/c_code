#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
//malloc
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	//申请20个字节空间，存放5个整型
//	int* p = (int*)malloc(n * sizeof(int));
//	//判断返回值
//	//开辟失败
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	//开辟成功
//	//使用这块空间
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		*(p+i) = i + 1;
//	}
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d\n", p[i]);
//	}
//	//当不再使用这块空间，就主动还回去
//	free(p);//p必须是上面原来开闭空间所用到的指针,如果是别的指针，没反应
//	p = NULL;//释放过后必须置为空，要不就变成了野指针
//	return 0;
//
//}

//calloc
//int main()
//{
//	//int* p = (int*)malloc(10 * sizeof(int));
//	int* p=(int*)calloc(10, sizeof(int));//会初始化为0
//	//caolloc=malloc+memset	
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d\n", p[i]);
//	}
//	return 0;
//}

//realloc
//int main()
//{
//	//开辟空间,存放1-5
//	int* p = (int*)malloc(5 * sizeof(int));
//	//开辟失败
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	//开辟成功
//	//使用
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		p[i] = i + 1;
//	}
//	//继续存放6-10，需要增容
//	int* p2 = realloc(p, 10 * sizeof(int));
//	if (p2 == NULL)
//	{
//		perror("realloc");
//		free(p);
//		p = NULL;
//		return 1;
//	}
//	p = p2;
//	for (i = 5; i < 10; i++)
//	{
//		p[i] = i + 1;
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}
//recolla也可以直接申请空间


//常见的动态内存错误
//1.对NULL指针的解引用操作
//int main()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	//*p = 20;//err如果p为NULL就会有问题
//	free(p);
//	return 0;
//}

//2.对动态开辟内存空间的越界访问
//int main()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	for (int i = 0; i <= 5; i++)
//	{
//		p[i] = i + 1;//当i=5就越界了
//	}
//	return 0;
//}

//3.对非动态开辟内存使用free释放
//int main()
//{
//	int arr[] = { 1,2,3,4 };
//	int* p = arr;
//	//使用
//	//.....
//	//free(p);//只能释放malloc，calloc，realloc申请的空间
//	return 0;
//}

//4. 使用free释放一块动态开辟内存的一部分
//int main()
//{
//	int* p = (int*)malloc(10 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		/**p = i + 1;
//		p++;*/  //err
//		*(p + i) = i + 1;//正确的
//
//	}
//	//free(p);//free释放空间时，必须要给这块空间的起始地址，不能给中间地址
//	p = NULL;
//	return 0;
//}

//5.对同一块内存多次释放
//int* test()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	free(p);
//}
//int main()
//{
//	int*ptr=test();
//	//....
//	free(ptr);//二次释放
//	return 0;
//}


//6.动态开辟内存忘记释放（内存泄露）
//int* test()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//}
//int main()
//{
//	test();
//	//....
//	return 0;
//}


//经典笔试题一
#include<string.h>
//1. 程序崩溃
//原因是：
//str传递给GetMemory函数的时候，采用的值传递
//形参变量p其实是str的一份拷贝
//当我们把malloc申请的空间的起始地址存放在p中时
//不会修改str，str依然为NULL
//所以当GetMemory函数返回后，再去调用strcpy函数需要
//将“hello world”拷贝到str指向的空间时，程序崩溃。
//
//2. 因为malloc申请的空间没有free释放，存在内存泄露
//void GetMemory(char* p)
//{
//	p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(str);
//	strcpy(str, "hello world");//存在对空指针的解引用操作，程序崩溃了
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}


//改进
//void GetMemory(char** p)
//{
//	*p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str);
//	strcpy(str, "hello world");//存在对空指针的解引用操作，程序崩溃了
//	printf(str);
//	//释放
//	free(str);
//	str = NULL;
//}
//int main()
//{
//	Test();
//	return 0;
//}

//经典笔试题二
//char* GetMemory(void)
//{
//	char p[] = "hello world";
//	return p;//出了函数就销毁了
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}

//改进
//char* GetMemory(void)
//{
//	static char p[] = "hello world";//存放在静态区了
//	return p;
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}


//经典笔试题三
//void GetMemory(char** p, int num)
//{
//	*p = (char*)malloc(num);//没有释放
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str, 100);
//	strcpy(str, "hello");
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}

//经典笔试题四
//void Test(void)
//{
//	char* str = (char*)malloc(100);
//	strcpy(str, "hello");
//	free(str);//成为野指针
//	if (str != NULL)
//	{
//		strcpy(str, "world");//非法访问内存
//		printf(str);
//	}
//}
//int main()
//{
//	Test();
//	return 0;
//}


//改进
void Test(void)
{
	char* str = (char*)malloc(100);
	strcpy(str, "hello");
	free(str);//成为野指针
	str = NULL;
	if (str != NULL)
	{
		strcpy(str, "world");//非法访问内存
		printf(str);
	}
}
int main()
{
	Test();
	return 0;
}

