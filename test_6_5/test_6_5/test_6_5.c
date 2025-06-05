#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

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
//	fseek(pf, 6, SEEK_SET);//SEEK_SET起始位置//g
//	ch = fgetc(pf);
//	printf("%c\n", ch);
//	fseek(pf, 5, SEEK_CUR);//SEEK_CUR光标移动到的位置//g
//	ch = fgetc(pf);
//	printf("%c\n", ch);
//	fseek(pf, -3, SEEK_END);//SEEK_END最终位置//g
//	ch = fgetc(pf);
//	printf("%c\n", ch);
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


//#include <windows.h>
////VS2022 WIN11环境测试 
//int main()
//{
//	FILE* pf = fopen("data.txt", "w");
//	fputs("abcdef", pf);//先将代码放在输出缓冲区 
//	printf("睡眠10秒-已经写数据了，打开data.txt⽂件，发现⽂件没有内容\n");
//	Sleep(10000);
//	printf("刷新缓冲区\n");
//	fflush(pf);//刷新缓冲区时，才将输出缓冲区的数据写到⽂件（磁盘） 
//	//注：fflush 在⾼版本的VS上不能使⽤了 
//	printf("再睡眠10秒-此时，再次打开data.txt⽂件，⽂件有内容了\n");
//	Sleep(10000);
//	fclose(pf);
//	//注：fclose在关闭⽂件的时候，也会刷新缓冲区 
//	pf = NULL;
//	return 0;
//}


int main()
{
	FILE* fp = fopen("data.txt", "w+");
	if (fp == NULL)
	{
		perror("fopen for w+");
		return 1;
	}
	//写abcdefghi到⽂件中 
	fputs("abcdefghi", fp);
	//刷新缓冲区，保证数据写⼊⽂件 
	fflush(fp);
	//要读取数据b字符，先定位⽂件指针 
	fseek(fp, 1, SEEK_SET);
	int ch = fgetc(fp);//读取字符 
	printf("%c\n", ch);
	//在b的位置开始写⼊hello 
	fseek(fp, -1, SEEK_CUR);
	//解释：因为前⾯读取⼀个字符后,⽂件指⽰器现在指向了c,需要从当前位置退回⼀个字符 
	fputs("hello", fp);
	//关闭⽂件 
	fclose(fp);
	fp = NULL;
	return 0;
}
