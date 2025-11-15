#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

int p = 0;
int n, m, q, w;
int blocked[25][25] = { 0 };

void cm(int a, int b) {
    if (a < 0 || a > n || b < 0 || b > m || blocked[a][b]) {
        return;
    }

    if (a == n && b == m) {
        p++;
        return;
    }

    cm(a + 1, b);
    cm(a, b + 1);
}

int main() {
    scanf("%d %d %d %d", &n, &m, &q, &w);
    int horse_x[] = { 0, 1, 1, -1, -1, 2, 2, -2, -2 };
    int horse_y[] = { 0, 2, -2, 2, -2, 1, -1, 1, -1 };

    for (int i = 0; i < 9; i++) {
        int nx = q + horse_x[i];
        int ny = w + horse_y[i];
        if (nx >= 0 && nx <= n && ny >= 0 && ny <= m) {
            blocked[nx][ny] = 1;
        }
    }

    cm(0, 0);
    printf("%d\n", p);
    return 0;
}