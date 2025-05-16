#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	char* c[] = { "ENTER","NEW","POINT","FIRST" };
	char** cp[] = { c + 3,c + 2,c + 1,c };
	char*** cpp = cp;
	printf("%s\n", **++cpp);             //POINT
	printf("%s\n", *-- * ++cpp + 3);     //ER
	printf("%s\n", *cpp[-2] + 3);        //ST
	//              *(*(cpp-2))+3
	printf("%s\n", cpp[-1][-1] + 1);     //
	//            *(*(cpp-1)-1)+1
	return 0;
}
