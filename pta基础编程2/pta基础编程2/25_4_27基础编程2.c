#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int start_time = 0;
	int past_minute = 0;
	scanf("%d %d", &start_time, &past_minute);
	int start_hour = start_time / 100;
	int start_minute = start_time % 100;
	int total_minute = start_hour * 60 + start_minute + past_minute;
	int end_hour = total_minute / 60 % 24;
	int end_minute = total_minute % 60;
	if (end_hour < 10)
		printf("%d", end_hour);
	else
		printf("%d", end_hour);
	if (end_minute < 10)
		printf("0%d", end_minute);
	else
		printf("%d", end_minute);
	return 0;
}