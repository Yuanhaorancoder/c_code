#define _CRT_SECURE_NO_WARNINGS
#include"Queue.h"

void test01()
{
	Queue q;
	QueueInit(&q);

	QueuePush(&q, 1);
	QueuePush(&q, 2);
	QueuePush(&q, 3);
	QueuePush(&q, 4);//1 2 3 4 

	/*QueuePop(&q);
	QueuePop(&q);
	QueuePop(&q);
	QueuePop(&q);*/

	printf("队头元素:%d\n", QueueFront(&q));
	printf("队尾元素:%d\n", QueueBack(&q));
	printf("size:%d\n", QueueSize(&q));
}

int main()
{
	test01();
	return 0;
}