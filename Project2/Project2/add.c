#define _CRT_SECURE_NO_WARNINGS 1
#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long n, x, v;
        scanf("%lld %lld %lld", &n, &x, &v);

        long long* v1 = (long long*)malloc(sizeof(long long) * n);
        long long* w1 = (long long*)malloc(sizeof(long long) * n);
        if (v1 == NULL || w1 == NULL)
        {
            perror("malloc failed");
            return 1;
        }

        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &v1[i]);
        }
        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &w1[i]);
        }

        long long* dp = (long long*)calloc(v + 1, sizeof(long long));
        if (dp == NULL)
        {
            perror("calloc failed");
            return 1;
        }

        for (int i = 0; i < n; i++)
        {
            long long a = v1[i];
            long long b = w1[i];
            for (long long j = v; j >= a; j--)
            {
                if (dp[j - a] + b > dp[j])
                {
                    dp[j] = dp[j - a] + b;
                }
            }
        }

        long long total = dp[v] + x;
        printf("%lld\n", total);

        free(v1);
        free(w1);
        free(dp);
    }
    return 0;
}