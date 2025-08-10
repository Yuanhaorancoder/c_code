#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"
void test01()
{
	SL sl;
	SLTnit(&sl);

	SLpushBack(&sl, 1);
	SLpushBack(&sl, 2);
	SLpushBack(&sl, 3);
	SLpushBack(&sl, 4);
	SLprint(&sl);
	/*SLpushFront(&sl, 5);
	SLprint(&sl);
	SLPopBack(&sl);
	SLPopBack(&sl);
	SLprint(&sl);
	SLPopFront(&sl);
	SLprint(&sl);*/

	/*SLpushFront(&sl, 1);
	SLpushFront(&sl, 2);
	SLpushFront(&sl, 3);
	SLpushFront(&sl, 4);*/
	//SLpushFront(NULL, 4);
	/*SLPopBack(&sl);
	SLprint(&sl);
	SLPopBack(&sl);
	SLprint(&sl);
	SLPopBack(&sl);
	SLprint(&sl);
	SLPopBack(&sl);
	SLprint(&sl);*/
	/*SLPopFront(&sl);
	SLprint(&sl);
	SLPopFront(&sl);
	SLprint(&sl);
	SLPopFront(&sl);
	SLprint(&sl);
	SLPopFront(&sl);
	SLprint(&sl);*/

	//测试查找
	//int pos = SLFind(&sl, 2);
	//if (pos > 0)
	//	printf("找到了，下标为%d\n",pos);
	//else
	//	printf("没找到\n");

	SLInsert(&sl, 1, 500);
	SLprint(&sl);
	SLErase(&sl, 1);
	SLprint(&sl);

	//SLInsert(&sl, 1, 200);
	//SLprint(&sl);
	//SLInsert(&sl, 1, 300);
	//SLprint(&sl);
	//SLInsert(&sl, 1, 400);
	//SLprint(&sl);

	//SLErase(&sl, pos);
	//SLprint(&sl);

	//SLDestory(&sl);
}
int main()
{
	test01();
	return 0;
}