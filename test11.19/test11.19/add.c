#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int a[100005], b[100005]; 
int compare(const void* p1, const void* p2)
{
    return *(int*)p1 - *(int*)p2;
}
int main() 
{
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; ++i) 
    {
        scanf("%d", &a[i]);
    }
    qsort(a, m, sizeof(int), compare);
    for (int i = 0; i < n; ++i)
    {
        scanf("%d", &b[i]);
    }
    long long sum = 0; 
    for (int i = 0; i < n; ++i) 
    {
        int left = 0, right = m - 1;
        int pos = m;
        while (left <= right)
        {
            int mid = (left + right) / 2;
            if (a[mid] >= b[i]) 
            {
                pos = mid;
                right = mid - 1;
            }
            else
            {

                left = mid + 1;
            }
        }
        int diff1 = (pos > 0) ? abs(b[i] - a[pos - 1]) : 0x3f3f3f3f;
        int diff2 = (pos < m) ? abs(a[pos] - b[i]) : 0x3f3f3f3f;
        sum += (diff1 < diff2) ? diff1 : diff2;
    }

    printf("%lld\n", sum);
    return 0;
}