#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
typedef struct
{
    int  v1;  
    int w1;  
    long double q; 
} ST;
int compare(const void* p1, const void* p2)
{
    ST* a1 = (ST*)p1;
    ST* a2 = (ST*)p2;
    if (a2->q > a1->q)
        return 1;  
    else if (a2->q < a1->q) 
        return -1;
    else 
        return 0;
}

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long n, x, v;
        scanf("%lld %lld %lld", &n, &x, &v);

        ST* arr = (ST*)malloc(n * sizeof(ST));
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &arr[i].v1);  
        }
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &arr[i].w1); 
            arr[i].q = (long double)arr[i].w1 / arr[i].v1; 
        }

        qsort(arr, n, sizeof(ST), compare);  

        long double num = 0; 
        long long v2 = 0;     

        for (int i = 0; i < n; i++)
        {
            if (v2 >= v) break;  

            if (v2 + arr[i].v1 > v)
            {
                num += (v - v2) * arr[i].q;
                break;
            }
            else  
            {
                num += arr[i].w1;
                v2 += arr[i].v1;
            }
        }

        num += x;  
        printf("%.2Lf\n", num);  
        free(arr);  
    }
    return 0;
}