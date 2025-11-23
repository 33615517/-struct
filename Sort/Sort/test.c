#define _CRT_SECURE_NO_WARNINGS 1
#include"Sort.h"
void TestInsertSort()
{
	int a[] = { 2,4,1,7,8,3,9,2 };
	InsertSort(a, 8);
	PrintArray(a,sizeof(a)/sizeof(int));
}
int main()
{
	TestInsertSort();
	return 0;
}