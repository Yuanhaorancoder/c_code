#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	FILE* pf = fopen("data.txt", "w");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//д
	char* ch = fgets("abcdef",2,pf);
	printf("%s", ch);
	fclose(pf);
	pf = NULL;
	FILE* pff = fopen("data_copy.txt", "w");
	if (pff == NULL)
	{
		perror("fopen");
		return 1;
	}
	fclose(pff);
	pff = NULL;

	return 0;
}