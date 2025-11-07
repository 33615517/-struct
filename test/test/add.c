#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
int arr[10010][10010] = { 0 };

int main()
{
    int N, I, H, R;
    scanf("%d %d %d %d", &N, &I, &H, &R);
    int d[10010] = { 0 }; 
    for (int i = 0; i < R; ++i)
    {
        int A, B;
        scanf("%d %d", &A, &B);
        if (A > B) 
        {
            int temp = A;
            A = B;
            B = temp;
        }
        if (arr[A][B]) 
            continue;
        arr[A][B] = 1;
        d[A + 1]++;
        d[B]--;
    }
    int cnt = 0;
    for (int i = 1; i <= N; ++i) 
    {
        cnt += d[i];
        printf("%d\n", H - cnt);
    }

    return 0;
}