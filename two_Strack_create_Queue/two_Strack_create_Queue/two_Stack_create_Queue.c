#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<assert.h>
//定义栈的结构
typedef int STDataType;
typedef struct Stack
{
    STDataType* arr;
    int top;//指向栈顶的位置--刚好就是栈中有效数据个数
    int capacity;//栈的空间大小
}ST;

//初始化
void STInit(ST* ps)
{
    ps->arr = NULL;
    ps->capacity = ps->top = 0;
}
//销毁
void STDesTroy(ST* ps)
{
    if (ps->arr)
        free(ps->arr);
    ps->arr = NULL;
    ps->capacity = ps->top = 0;
}

//入栈--栈顶
void STPush(ST* ps, STDataType x)
{
    assert(ps);
    //判断空间是否足够
    if (ps->capacity == ps->top)
    {
        //增容
        int newCapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
        STDataType* tmp = (STDataType*)realloc(ps->arr, newCapacity * sizeof(STDataType));
        if (tmp == NULL)
        {
            perror("realloc fail!");
            exit(1);
        }
        ps->arr = tmp;
        ps->capacity = newCapacity;
    }
    ps->arr[ps->top++] = x;
}

//栈是否为空
bool STEmpty(ST* ps)
{
    assert(ps);
    return ps->top == 0;
}

//出栈--栈顶
void STPop(ST* ps)
{
    assert(!STEmpty(ps));
    ps->top--;
}

//取栈顶元素
STDataType STTop(ST* ps)
{
    assert(!STEmpty(ps));
    return ps->arr[ps->top - 1];//易错top是空的，top-1才是栈顶元素
}

//获取栈中有效数据个数
int STSize(ST* ps)
{
    assert(ps);
    return ps->top;
}

//------------------以上是栈的常用方法----------------------

typedef struct
{
    ST pushST;
    ST popST;
} MyQueue;


MyQueue* myQueueCreate()
{
    MyQueue* pq = (MyQueue*)malloc(sizeof(MyQueue));
    STInit(&pq->pushST);
    STInit(&pq->popST);
    return pq;
}
//入队列
void myQueuePush(MyQueue* obj, int x)
{
    //往pushST里插入数据
    STPush(&obj->pushST, x);
}
//出队
int myQueuePop(MyQueue* obj)
{
    //popST为空，将pushST(不为空)数据导入
    if (STEmpty(&obj->popST))
    {
        while (!STEmpty(&obj->pushST))
        {
            STPush(&obj->popST, STTop(&obj->pushST));
            STPop(&obj->pushST);
        }
    }
    //如果popST不为空直接出
    int top = STTop(&obj->popST);
    STPop(&obj->popST);
    return top;
}
//取队头元素
int myQueuePeek(MyQueue* obj)
{
    //popST为空，将pushST(不为空)数据导入
    if (STEmpty(&obj->popST))
    {
        while (!STEmpty(&obj->pushST))
        {
            //取栈顶，入栈，出栈
            STPush(&obj->popST, STTop(&obj->pushST));
            STPop(&obj->pushST);
        }
    }
    //如果popST不为空直接取数据
    int top = STTop(&obj->popST);
    return top;
}

bool myQueueEmpty(MyQueue* obj)
{
    return STEmpty(&obj->pushST) && STEmpty(&obj->popST);
}

void myQueueFree(MyQueue* obj)
{
    STDesTroy(&obj->popST);
    STDesTroy(&obj->pushST);
    free(obj);
    obj = NULL;
}