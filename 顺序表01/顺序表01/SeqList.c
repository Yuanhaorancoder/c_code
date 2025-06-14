#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"

void SLTnit(SL* ps)
{
	ps->arr = 0;
	ps->size = 0;
	ps->capacity = 0;
}
//Î²²å
void SLpushBack(SL* ps, SLTDATATYPE x)
{
	//¿Õ¼ä²»¹»
	if (ps->size == ps->capacity)
	{
		int NEWcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		//ÔöÈÝ
		SLTDATATYPE* tmp = (SLTDATATYPE*)realloc(ps->arr, NEWcapacity * sizeof(SLTDATATYPE));
		if (tmp == NULL)
		{
			perror("realloc");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = NEWcapacity;
	}
	
	//¿Õ¼ä¹»
	ps->arr[ps->size++] = x;
}