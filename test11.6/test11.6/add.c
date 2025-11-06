#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
int cmp(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}
int bin(int* arr, int n, int x) 
{
    int left = 0, right = n - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (arr[mid] == x) 
        {
            return mid;
        }
        else if (arr[mid] < x) 
        {
            left = mid + 1;
        }
        else 
        {
            right = mid - 1;
        }
    }
    return -1; 
}

int main()
{
    int T;
    scanf("%d", &T); 
    while (T--)
    {
        int n;
        scanf("%d", &n); 
        int* a = (int*)malloc(n * sizeof(int));
        int* temp = (int*)malloc(n * sizeof(int)); 
        for (int i = 0; i < n; i++) 
        {
            scanf("%d", &a[i]);
            temp[i] = a[i];
        }
        qsort(temp, n, sizeof(int), cmp);
        int len = 0;
        for (int i = 0; i < n; i++) 
        {
            if (i == 0 || temp[i] != temp[i - 1]) 
            {
                temp[len++] = temp[i];
            }
        }
        for (int i = 0; i < n; i++) 
        {
            int rank = bin(temp, len, a[i]) + 1;
            printf("%d ", rank);
        }
        printf("\n");
        free(a);
        free(temp);
    }
    return 0;
}