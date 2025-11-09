#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() 
{
    long long n, x;
    scanf("%lld %lld", &n, &x);
    int count = 0, num = 0;
    count = x / 2;
    if (n - 2 >= x)
    {
        num = 1;
    }
    else
    {
        num = 2;
    }
    if (x % 2 != 0)
    {
        count++;
    }
    int max = count > num ? count : num;
    printf("%d", max);
    return 0;
}