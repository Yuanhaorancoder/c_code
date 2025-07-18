#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"

void SLTnit(SL* ps)
{
	ps->arr = 0;
	ps->size = 0;
	ps->capacity = 0;
}

//销毁
void SLDestory(SL* ps)
{
	if (ps->arr)//ps->arr不为空
		free(ps->arr);
	ps->arr = NULL;
	ps->size = ps->capacity = 0;

}

void SLprint(SL* ps)
{
	for (int i = 0; i < ps->size; i++)//遍历
	{
		printf("%d ", ps->arr[i]);
	}
	printf("\n");
}

void SLCheckCapacity(SL*ps)
{
	//空间不够
	if (ps->size == ps->capacity)
	{
		int NEWcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		//增容
		SLTDATATYPE* tmp = (SLTDATATYPE*)realloc(ps->arr, NEWcapacity * sizeof(SLTDATATYPE));
		if (tmp == NULL)
		{
			perror("realloc");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = NEWcapacity;
	}
}

void SLpushBack(SL* ps, SLTDATATYPE x)
{
	//空间不够
	SLCheckCapacity(ps);
	//空间够用
	ps->arr[ps->size++] = x;
}

//头插
void SLpushFront(SL* ps, SLTDATATYPE x)
{
	//温柔
	/*if (ps == NULL)
	{
		return;
	}*/
	assert(ps);
	//空间不够
	SLCheckCapacity(ps);
	for (int i = ps->size; i > 0; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->size++;
	ps->arr[0] = x;
}

void SLPopBack(SL* ps)
{
	assert(ps && ps->size);
	ps->size--;
}

void SLPopFront(SL* ps)
{
	assert(ps && ps->size);
	for (int i = 0; i < ps->size-1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}

int SLFind(SL* ps, SLTDATATYPE x)
{
	assert(ps);
	for (int i = 0; i < ps->size; i++)
	{
		if (ps->arr[i] == x)
		{
			return i;
		}
	}
	return -1;
}
//在指定位置之前插入
void SLInsert(SL* ps, int pos, SLTDATATYPE x)
{
	assert(ps);
	assert(pos >= 0 && pos < ps->size);
	SLCheckCapacity(ps);
	for (int i = ps->size; i > pos; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[pos] = x;
	ps->size++;
}

//删除指定位置
void SLErase(SL* ps, int pos)
{
	assert(ps);
	assert(pos >= 0 && pos < ps->size);
	for (int i = pos; i < ps->size - 1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}