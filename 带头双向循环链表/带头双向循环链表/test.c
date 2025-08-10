#define _CRT_SECURE_NO_WARNINGS
#include"List.h"

void test01()
{
	//LTNode* plist = NULL;
	//LTInit(&plist);
	LTNode* plist = LTInit();

	LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);
	LTPrint(plist);
	LTPushFront(plist, 5);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);
	//LTPushFront(plist, 1);
	//LTPushFront(plist, 2);
	//LTPushFront(plist, 3);
	//LTPushFront(plist, 4);
	/*LTPopBack(plist);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);*/

	/*LTPopFront(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);*/

	LTNode* pos = LTFind(plist, 2);
	//if (pos)
	//{
	//	printf("找到了\n");
	//}
	//else
	//{
	//	printf("没找到\n");
	//}
	LTInsertAfter(pos, 100);
	LTPrint(plist);
	LTErase(pos);
	LTPrint(plist);
	//LTInsertAfter(pos, 100);
	//LTPrint(plist);
	//LTInsert(pos, 100);
	//LTPrint(plist);

	//LTErase(pos);
	//LTPrint(plist);
	//LTDesTroy(&plist);
	//LTDesTroy(plist);
	//plist = NULL;
}

int main()
{
	test01();
	return 0;
}