#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//rand函数所需的头文件
#include<time.h>//time函数所需头文件
//int main()
//{
//	srand((unsigned int)time(NULL));
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	return 0;
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	printf("%d\n", rand() % 100 + 1);//%100生成的是0-99的数，+1就是1-100的随机数
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//	return 0;
//}
//a-b范围的数字：a+rand()%(b-a+1)
//void menu()
//{
//	printf("******************\n");
//	printf("*******1.play*****\n");
//	printf("*******0.exrt*****\n");
//	printf("******************\n");
//}
//void game()
//{
//	int g = 0;
//	int r = rand() % 100 + 1;
//	while (1)
//	{
//		printf("请猜数字\n");
//		scanf("%d", &g);
//		if (g > r)
//			printf("猜大了\n");
//		else if (g < r)
//			printf("猜小了\n");
//		else
//		{
//			printf("恭喜你，猜对了，数字是%d\n",g);
//			break;
//		}
//	}
//}
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do {
//		menu();
//		printf("请选择：>\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("输入错误\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}
menu()
{
	printf("************\n");
	printf("***1.play***\n");
	printf("***0.exrt***\n");
	printf("************\n");
}
game()
{
	int g = 0;
	int r = rand()%100+1;
	int count = 5;
	while (count)
	{
		printf("还有%d次机会\n", count);
		printf("请猜数字\n");
		scanf("%d", &g);
		if (g > r)
			printf("猜大了\n");
		else if (g < r)
			printf("猜小了\n");
		else
		{
			printf("猜对了\n");
			break;
		}
		count--;
	}
	if (count == 0)
		printf("次数用完游戏失败");
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do {
		menu();
		printf("请选择");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误\n");
			break;
		}
	} while (input);
	return 0;
}

