#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//const修饰指针变量
//int main()
//{
//	const int a = 10;
//	//a = 20;//err
//	/*int* p = &a;*///const修饰指针变量
//	const int*  p = &a;//const修饰指针变量时可以放在*左边或者右边都可以
//	int* const p = &a;
//	*p = 20;
//	printf("%d", a);
//	return 0;
//}

//const可以放在*左边，const限制的是pa指向的对象，也就是*pa不能被修改
// 但是pa不受限制，也就是指针变量可以改变指向
//const可以放在*右边，const限制的是pa，也就是pa的指向不能改了，
//但*pa不受限制，也就是说pa指向的内容，是可以通过pa来改的
//int main()
//{
//	const int a = 10;
//	int b = 20;
//	const int* pa = &a;//const修饰指针变量时可以放在*左边
//	pa = &b;//ok
//	//*pa = 20;//err
//	printf("%d", a);
//	return 0;
//}
//int main()
//{
//	const int a = 10;
//	int b = 20;
//	int* const pa = &a;//const修饰指针变量时可以放在*右边
//	//pa = &b;//err
//	*pa = 20;//ok
//	printf("%d", a);
//	return 0;
//}