#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include <math.h>

int main() {
    int T;
    scanf("%d", &T);
    while (T--) 
    {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        int dx0 = x1 - x2;
        int dy0 = y1 - y2;
        int dx_target = -dx0;
        int dy_target = -dy0;
        int n;
        scanf("%d", &n);
        int c0 = 0, c1 = 0, c2 = 0, c3 = 0;
        for (int i = 0; i < n; ++i)
        {
            int d;
            scanf("%d", &d);
            if (d == 0) 
                c0++;
            else if (d == 1) 
                c1++;
            else if (d == 2) 
                c2++;
            else if (d == 3) 
                c3++;
        }
        int dx_possible = c1 + c2;
        int dy_possible = c0 + c3;
        if (abs(dx_target) <= dx_possible && abs(dy_target) <= dy_possible) {
            printf("Yes\n");
        }
        else {
            printf("No\n");
        }
    }
    return 0;
}