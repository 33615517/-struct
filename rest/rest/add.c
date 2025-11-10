#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
typedef struct
{
	int v1;
	int w1;
	long double q;
}ST;
int compare(ST a, ST b)
{
	return a.q>b.q;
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
			arr[i].q = (arr[i].w1 * 1.0) / arr[i].v1;
		}
		qsort(arr, n, sizeof(ST), compare);
		double num = 0;
		int v2 = 0;
		for (int i = 0; i < n; i++)
		{
			if (v2 >= v)
			{
				break;
			}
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
		printf("%.2Lf\n", num * 1.0 + x);

	}
	return 0;
}