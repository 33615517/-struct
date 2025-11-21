#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int stone[50001], a, n, m;
#define MAXN 100010  // 定义数组最大长度，增强可读性
int a[MAXN], b[MAXN];
int n, k;

// 检查边长为x的正方形能否剪出至少k个
int check(int x)
{
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans += (a[i] / x) * (b[i] / x);  // 每个矩形能剪出的正方形数量
    }
    return ans >= k;  // C语言中返回0/1表示false/true
}

int main() {
    // 读取输入
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &a[i], &b[i]);
    }

    // 二分查找最大的正方形边长
    int l = 1, r = 100000;
    while (l < r) {
        int mid = (l + r + 1) >> 1;  // 等价于(l+r+1)/2，上取整避免死循环
        if (check(mid)) {
            l = mid;  // 可行则尝试更大的边长
        }
        else {
            r = mid - 1;  // 不可行则缩小右边界
        }
    }

    // 输出结果
    printf("%d\n", l);
    return 0;
}