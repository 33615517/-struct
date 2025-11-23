#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() 
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        int n;
        scanf("%d", &n);
        int* a = (int*)malloc(n * sizeof(int));
        int max_val = INT_MIN;
        for (int i = 0; i < n; ++i) 
        {
            scanf("%d", &a[i]);
            if (a[i] > max_val) 
            {
                max_val = a[i];
            }
        }

        // 2. 统计max_val的数量cnt_max和其他数的数量sum_other
        int cnt_max = 0;
        for (int i = 0; i < n; ++i) {
            if (a[i] == max_val) cnt_max++;
        }
        int sum_other = n - cnt_max;

        // 3. 暴力枚举删除个数k（从0开始，找最小的k）
        int ans = n; // 最坏情况删除所有，保留1个max_val
        for (int k = 0; k <= n - 1; ++k) { // 至少保留1个元素
            int m = n - k; // 保留的元素数量
            // 检查是否存在x（保留的max_val数量）满足：
            // x > m/2（支配条件） && x <= cnt_max（最多保留cnt_max个） && (m - x) <= sum_other（其他数最多保留sum_other个）
            int min_x = (m / 2) + 1; // 满足x > m/2的最小x
            int max_x = cnt_max;     // 最多能保留的max_val数量
            int min_required_x = m - sum_other; // 其他数最多保留sum_other个，所以x >= m - sum_other

            // x需要同时满足：x >= min_x, x <= max_x, x >= min_required_x, x >= 1
            int lower_x = (min_x > min_required_x) ? min_x : min_required_x;
            lower_x = (lower_x > 1) ? lower_x : 1;
            int upper_x = max_x;

            if (lower_x <= upper_x) { // 存在这样的x，说明k可行
                ans = k;
                break; // 找到最小的k，直接退出
            }
        }

        printf("%d\n", ans);
        free(a);
    }
    return 0;
}