#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main()
{
    int i; double n;
    for (i = 1, n = 1; i <= 100; i++) {
        n = n * i;
    }
    printf("%.0f", n);
    return 0;
}
