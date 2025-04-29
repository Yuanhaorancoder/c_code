#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//有时候人们用四位数字表示一个时间，比如 1106 表示 11 点零 6 分。
//现在，你的程序要根据起始时间和流逝的时间计算出终止时间。
//int main()
//{
//	int start_time = 0;
//	int past_minute = 0;
//	scanf("%d %d", &start_time, &past_minute);
//	int start_hour = start_time / 100;
//	int start_minute = start_time % 100;
//	int total_minute = start_hour * 60 + start_minute + past_minute;
//	int end_hour = total_minute / 60 % 24;
//	int end_minute = total_minute % 60;
//	if (end_hour < 10)
//		printf("%d", end_hour);
//	else
//		printf("%d", end_hour);
//	if (end_minute < 10)
//		printf("0%d", end_minute);
//	else
//		printf("%d", end_minute);
//	return 0;
//}

//程序每次读入一个正3位数，然后输出按位逆序的数字。
// 注意：当输入的数字含有结尾的0时，输出不应带有前导的0。
// 比如输入700，输出应该是7。
//int main()
//{
//    int n = 0;
//    scanf("%d", &n);
//    int a = n % 10;   //个位
//    int b = n / 10 % 10;//十位
//    int c = n / 100;  //百位
//    int d = a * 100 + b * 10 + c;
//    while (d > 0 && d % 10 == 0)
//    {//处理末尾为0的情况
//        d /= 10;
//    }
//    printf("%d", d);
//    return 0;
//}