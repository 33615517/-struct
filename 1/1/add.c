#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
typedef struct
{
    int a;
    int b;
    int c;
}ST;
int compare(const void* p1, const void* p2)
{
    ST* a1 = p1;
    ST* a2 = p2;
    if (a1->a != a2->a)
    {
        return a2->a - a1->a;
    }
    else
    {
        if (a1->b != a2->b)
            return a2->b - a1->b;
        else
            return a1->c - a2->c;
    }
    return 0;
}
int main()
{
    int n;
    scanf("%d", &n);
    ST arr[100];
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d", &arr[i].a, &arr[i].b, &arr[i].c);
    }
    qsort(arr, n, sizeof(ST), compare);
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i].c);
    }

    return 0;
}