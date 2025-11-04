#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdlib.h>
int xx[1000002] = { 0 };
int yy[1000002] = { 0 };
int compare(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}

int main() {
    int n;
    scanf("%d", &n);
    while (n--) {
        int x[3], y[3];
        for (int i = 0; i < 3; ++i) 
        {
            scanf("%d %d", &x[i], &y[i]);
        }
        qsort(x, 3, sizeof(int), compare);
        qsort(y, 3, sizeof(int), compare);
        xx[x[0] + 1]++;
        xx[x[2]]--;
        yy[y[0] + 1]++;
        yy[y[2]]--;
    }
    // ¼ÆËãÇ°×ººÍ
    for (int i = 1; i <= 1000000; ++i)
    {
        xx[i] += xx[i - 1];
        yy[i] += yy[i - 1];
    }
    int m;
    scanf("%d", &m);
    while (m--) 
    {
        char c, cc;
        int num;
        scanf(" %c %c %d", &c, &cc, &num);
        if (c == 'x')
        {
            printf("%d\n", xx[num]);
        }
        else 
        {
            printf("%d\n", yy[num]);
        }
    }
    return 0;
}