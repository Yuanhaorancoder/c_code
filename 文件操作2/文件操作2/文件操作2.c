#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//二进制写结构体
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int main()
//{
//	struct Stu s = { "张三",19 };
//	FILE* pf = fopen("data.txt", "wb");//二进制写
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//使用
//	fwrite(&s, sizeof(struct Stu), 1, pf);
//	//关闭
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}


//二进制写数组
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	FILE* pf = fopen("data.txt", "wb");//二进制写
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//使用
//	if (fwrite(arr, sizeof(arr), 1, pf) != 5)
//	{
//		perror("fwrite");
//		return 1;
//	}
//	//关闭
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}


//fread
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int main()
//{
//	struct Stu s = { 0 };
//	FILE* pf = fopen("data.txt", "rb");//二进制写
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//使用
//	size_t r=fread(&s, sizeof(struct Stu), 1, pf);
//	if (r != 1)
//	{
//		if (feof(pf))
//		{
//			printf("遇到了文件末尾\n");
//		}
//		else if (ferror(pf))
//		{
//			printf("读取错误\n");
//		}
//	}
//	else
//	{
//		printf("%s %d", s.name, s.age);
//	}
//	
//	//关闭
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}


//sprintf和sscanf
struct Stu
{
	char name[20];
	int age;
	float score;
};

//int main()
//{
//	struct Stu s = { "zhangsan",10,99.5 };
//	char buffer[100] = { 0 };
//	sprintf(buffer, "%s %f %d", s.name, s.score, s.age);
//	printf("%s\n", buffer);
//	struct Stu t = { 0 };
//	sscanf(buffer, "%s %f %d", t.name, &(t.score), &(t.age));
//	//sscnaf读取的时候顺序不能变
//	printf("%s %f %d\n", t.name, t.score, t.age);
//	//打印的时候可以不按顺序打印
//	return 0;
//}

//fseek--根据文件指针的位置和偏移量来定位文件指针（文件内容的光标）
//int main()
//{
//	FILE* pf = fopen("data.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int ch = fgetc(pf);
//	printf("%c\n", ch);
//	fseek(pf, 6 , SEEK_SET);//SEEK_SET起始位置//g
//	fseek(pf, 5 , SEEK_CUR);//SEEK_CUR光标移动到的位置//g
//	fseek(pf, -3, SEEK_END);//SEEK_END最终位置//g
//	ch = fgetc(pf);
//	printf("%c\n", ch);
//	
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//把g改为x
//int main()
//{
//	FILE* pf = fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fputs("abcdefghi", pf);
//	fseek(pf, 6, SEEK_SET);//SEEK_SET起始位置//g
//	//fseek(pf, 5 , SEEK_CUR);//SEEK_CUR光标移动到的位置//g
//	//fseek(pf, -3, SEEK_END);//SEEK_END最终位置//g
//	fputc('x', pf);
//	
//
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}

//ftell--返回文件指针相对于起始位置的偏移量
//rewind--文件指针回到起始位置

//int main()
//{
//	FILE* pf = fopen("data.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fputs("abcdefghi", pf);
//	fseek(pf, 6, SEEK_SET);
//	fputc('x', pf);
//	int ret = ftell(pf);
//	printf("偏移量：%d", ret);//7
//	rewind(pf);//指针就回到起始位置了
//	fputc('w', pf);
//
//	return 0;
//}

//fflush强制刷新缓冲区
//int main()
//{
//	FILE* pf = fopen("data.txt", "w+");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fputs("abcdefghi", pf);
//	fflush(pf);//刷新缓冲区
//	//读文件
//	fseek(pf, 0, SEEK_SET);
//	int ch = fgetc(pf);
//	printf("%c", ch);
//	//abcdefghi
//	fseek(pf, 2, SEEK_CUR);
//	fputs("xxx", pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}