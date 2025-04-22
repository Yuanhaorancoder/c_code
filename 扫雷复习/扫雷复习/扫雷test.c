#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void menu()
{
	printf("****************\n");
	printf("**** 1.play ****\n");
	printf("**** 0.exit ****\n");
	printf("****************\n");
}
void game()
{
	char mine[ROWS][COLS] = { 0 };//设置雷
	char show[ROWS][COLS] = { 0 };//排查雷
	//初始化为字符'0'
	InitBoard(mine, ROWS, COLS, '0');
	//初始化为字符'*'
	InitBoard(show, ROWS, COLS, '*');
	SetMine(mine, ROW, COL);
	//打印
	//DisplayBoard(mine, ROW, COL);
	DisplayBoard(show, ROW, COL);
	//排雷
	FindMine(mine, show, ROW, COL);
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择：>\n");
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