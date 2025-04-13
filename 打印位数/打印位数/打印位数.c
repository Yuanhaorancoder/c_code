#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	int cnt = 0;
	scanf("%d", &n);
	do {
		cnt++;
		n /= 10;
	} while (n);
	printf("%d", cnt);
	return 0;
}
