#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include <stdlib.h>

typedef long long ll;

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    int a[200010];
    for (int i = 0; i < n; ++i) {
        scanf("%d", &a[i]);
    }

    // 检查总包含次数是否在合理范围
    ll sum_a = 0;
    for (int i = 0; i < n; ++i) {
        sum_a += a[i];
    }
    if (sum_a < m || sum_a > 1LL * m * n) {
        printf("-1\n");
        return 0;
    }

    // 构造差分数组并检查非负性
    int d[200010];
    d[0] = a[0];
    for (int i = 1; i < n; ++i) {
        d[i] = a[i] - a[i - 1];
        if (d[i] < 0) {
            printf("-1\n");
            return 0;
        }
    }

    // 检查左端点总数是否等于m
    int left = 0;
    for (int i = 0; i < n; ++i) {
        if (d[i] > 0) {
            left += d[i];
        }
    }
    if (left != m) {
        printf("-1\n");
        return 0;
    }

    // 构造区间
    for (int i = 0; i < n; ++i) {
        int cnt = d[i];
        while (cnt-- > 0) {
            printf("%d %d\n", i + 1, n);
        }
    }

    return 0;
}