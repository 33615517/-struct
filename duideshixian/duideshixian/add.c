#define _CRT_SECURE_NO_WARNINGS 1
#include"Heap.h"

void TestHeap1()
{
    int a[] = { 4,2,8,1,5,6,9,7,3,2 };
    HP hp;
    HPInit(&hp);
    for (size_t i = 0; i < sizeof(a) / sizeof(int); i++)
    {
        HPPush(&hp, a[i]);
    }
    printf("%d\n", HPTop(&hp));
    if (HPEmpty(&hp) == 0)
    {
        printf("¿Õ\n");
    }
    HPDestroy(&hp);
}

// ¶ÑÅÅÐò    O(N*logN)
// Ã°ÅÝÅÅÐò  O(N^2) 
void HeapSort(int* a, int n)
{
    // ½µÐò£¬½¨Ð¡¶Ñ
    // ÉýÐò£¬½¨´ó¶Ñ
    /*for (int i = 1; i < n; i++)
    {
        AdjustUp(a, i);
    }*/

    /*for (int i = 1; i < n; i++)
    {
        AdjustUp(a, i);
    }*/

    for (int i = (n - 1 - 1) / 2; i >= 0; i--)
    {
        AdjustDown(a, n, i);
    }

    int end = n - 1;
    while (end > 0)
    {
        Swap(&a[0], &a[end]);
        AdjustDown(a, end, 0);
        --end;
    }
}

void TestHeap2()
{
    int a[] = { 4,2,8,1,5,6,9,7,2,7,9 };
    HeapSort(a, sizeof(a) / sizeof(int));
}

int main()
{
    TestHeap1();

    return 0;
}