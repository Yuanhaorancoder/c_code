#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	//.表示当前路径
//	//..表示上一级路径
//	
//相对路径
//	FILE* pf = fopen("data.txt", "r");
//	这里的路径是相对路径，这表示在当前工程目录下的data.txt
//  FILE* pf = fopen("./../data.txt","r")
//  这个文件的位置是相对于当前工程下的上一级路径的文件
//
//绝对路径
//	FILE* pf = fopen("C:/Users/Lenovo/Desktop/data.txt", "r");
//	FILE* pf = fopen("C:\\Users\\Lenovo\\Desktop\\data.txt", "r");

//	
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//写文件
//int main()
//{
//	//打开文件
//	FILE*pf=fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	fputc('a', pf);
//	fputc('b', pf);
//	fputc('c', pf);
//	fputc('d', pf);
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//写字符到标准输出流（屏幕）
//int main()
//{
//	fputc('a', stdout);
//	fputc('b', stdout);
//	fputc('c', stdout);
//	fputc('d', stdout);
//
//	/*putchar('a');
//	putchar('b');
//	putchar('c');*/
//
//	return 0;
//}

//26个字母
//int main()
//{
//	//打开文件
//	FILE*pf=fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//写文件
//	int i = 0;
//	for (i = 'a';i <= 'z'; i++)
//	{
//		fputc(i, pf);
//	}
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//读文件
//int main()
//{
//	//打开文件
//	FILE*pf=fopen("data.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//读文件
//	int ch=fgetc(pf);
//	printf("%c", ch);
//	fputc(ch, stdout);
//	putchar(ch);
//
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//读10个
//int main()
//{
//	//打开文件
//	FILE* pf = fopen("data.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//
//	//读文件
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		int ch = fgetc(pf);
//		fputc(ch, stdout);
//	}
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//从键盘上读取
//int main()
//{
//	
//	int ch=fgetc(stdin);
//	fputc(ch, stdout);
//
//	return 0;
//}

//测feof
//int main()
//{
//	FILE* pf = fopen("data.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		int c = fgetc(pf);
//		if (c == EOF)
//		{
//			if (feof(pf))
//				printf("遇到文件末尾了\n");
//			else if (ferror(pf))
//				printf("读取错误\n");
//		}
//		else
//		{
//			fputc(c, stdout);
//		}
//	}
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//测ferror
//测试ferror,
// 以写的形式打开文件后，后面再读文件，就会发生错误
//int main()
//{
//	FILE* ps = fopen("data.txt", "w");
//	if (ps == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读文件
//	int i = 0;
//	for (i = 0; i < 6; i++)
//	{
//		int c = fgetc(ps);
//		if (c == EOF)
//		{
//			if (feof(ps))
//			{
//				printf("遇到文件结尾了\n");
//			}
//			else if (ferror(ps))
//			{
//				printf("读取文件错误\n");
//			}
//		}
//		else
//		{
//			fputc(c, stdout);
//		}
//	}
//	fclose(ps);
//	ps = NULL;
//	return 0;
//}

//fputs(不包含\0)
//int main()
//{
//	FILE* pf = fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写
//	fputs("abc\n", pf);
//	fputs("def", pf);
//	//关闭
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//fgets(包含\0)
//int main()
//{
//	FILE* pf = fopen("data.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读
//	char arr[20] = "xxxxxxxxxxxxxxxxx";
//	fgets(arr, 5, pf);//通过调试观察，如果把pf换成stdin就从键盘上读取
//	//关闭
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//fprintf
struct stu
{
	char name[20];
	int age;
	float score;
};
//int main()
//{
//	struct stu s = { "zhangsan",19,88.5 };
//	FILE* pf = fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fprintf(pf, "%s %d %.2f\n", s.name, s.age, s.score);
//	//与scanf相比就多了个流参数，这里把pf改为stdout就把打印到屏幕上了
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//fscanf
int main()
{
	struct stu t = { 0 };
	FILE* pf = fopen("data.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	int r = fscanf(pf, "%s %d %f", t.name, &(t.age), &(t.score));
	//有几项，r=几，如果有没读到的有几个就是几
	printf("%s %d %.2f\n", t.name, t.age, t.score);
	printf("r=%d", r);
	fclose(pf);
	pf = NULL;
	return 0;
}
