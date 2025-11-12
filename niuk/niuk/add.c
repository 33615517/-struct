#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include <math.h>
int main() 
{
    int n, r, i, j;
    scanf("%d %d", &n, &r);
    scanf("%d %d", &i, &j);
    int diff = abs(i - j);
    int k = (diff < n - diff) ? diff : (n - diff);
    const double PI = 3.14159265358979323846;
    double len = 2.0 * r * sin(PI / n);
    double lena= k * len;
    printf("%.8lf\n", lena);
    return 0;
}
