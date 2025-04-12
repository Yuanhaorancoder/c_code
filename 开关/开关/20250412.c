#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int a;
	scanf("%d", &a);
	switch (a)
	{
	case 1:
	case 2:
	case 3:
	case 4:
		printf("´ºÌì");
		break;
	case 5:
	case 6:
	case 7:
	case 8:
		printf("ÏÄÌì");
		break;
	case 9:
	case 10:
	case 11:
	case 12:
		printf("¶¬Ìì");
		break;
	}
	return 0;
}