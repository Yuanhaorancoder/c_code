#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//struct s
//{
//	int i;
//	char c;
//	int a[];//柔性数组前面至少要有1个成员
//};
//int main()
//{
//	printf("%zu", sizeof(struct s));//8---不计算柔性数组
//	return 0;
//}

#include<stdlib.h>
//struct S
//{
//	int n;
//	int arr[];//柔性数组
//};
//int main()
//{
//	struct S*ps=(struct S*)malloc(sizeof(struct S) + 5 * sizeof(int));
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	//使用
//	ps->n = 100;
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		ps->arr[i] = i + 1;
//	}
//	//调整
//	struct S*tmp=realloc(ps, sizeof(struct S) + 10 * sizeof(int));
//	ps = tmp;
//	if (tmp == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	//释放
//	free(ps);
//	ps = NULL;
//	return 0;
//}

//struct S
//{
//	int n;
//	int* arr;
//};
//int main()
//{
//	struct S*ps=(struct S*)malloc(sizeof(struct S));
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->n = 100;
//	int* ptr = (int*)malloc(5 * sizeof(int));
//	if (ptr == NULL)
//	{
//		perror("malloc2");
//		return 1;
//	}
//	ps->arr = ptr;
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		ps->arr[i] = i + 1;
//	}
//	//空间不够，扩容
//	ptr = realloc(ps->arr, 10 * sizeof(int));
//	if (ptr == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	//释放两次
//	free(ps->arr);
//	free(ps);
//	ps = NULL;
//	return 0;
//}

//使用malloc函数模拟开辟一个3*5的整型二维数组，
//开辟好后，使用二维数组的下标访问形式，访问空间。
int main()
{
	int** p = (int**)malloc(3*sizeof(int*));
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		p[i] = (int*)malloc(5 * sizeof(int));
	}
	int j = 0;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 5; j++)
		{
			p[i][j] = 5 * i + j;
		}
	}
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 5; j++)
		{
			printf("%d	", p[i][j]);
		}
		printf("\n");
	}
	for (i = 0; i < 3; i++)
	{
		free(p[i]);
	}
	free(p);
	p = NULL;
	return 0;
}