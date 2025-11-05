#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define MOD 998244353


int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    long long* arr = (long long*)malloc(sizeof(long long) * n);
    long long* brr = (long long*)malloc(sizeof(long long) * (n - k + 1));
    for (int i = 0; i < n; i++) 
    {
        scanf("%lld", &arr[i]);
        arr[i] %= MOD;
    }

    int window_count = n - k + 1;  
    int zero_cnt = 0;             
    long long current_prod = 1;    
    for (int i = 0; i < k; i++) 
    {
        if (arr[i] == 0) 
        {
            zero_cnt++;  
        }
        else 
        {
            current_prod = (current_prod * arr[i]) % MOD;  
        }
    }
    brr[0] = (zero_cnt == 0) ? current_prod : 0; 
    int y = 0;  
    for (int x = 1; x < window_count; x++)
    {  
        if (arr[y] == 0) 
        {
            zero_cnt--;  
        }
        if (arr[x] == 0)
        {
            zero_cnt++;
            brr[x] = 0;
        }
        else
        {
            if (arr[y] == 0)
            {
                current_prod *= arr[x];

            }
            else
            {
                current_prod = current_prod / arr[y] * arr[x];
            }
            if (zero_cnt == 0)
            {
                brr[x] = current_prod;
            }
            else
            {
                brr[x] = 0;
            }
        }

        y++;  
    }

    long long max_prod = 0;
    for (int i = 0; i < window_count; i++) 
    {
        if (brr[i] > max_prod) {
            max_prod = brr[i];
        }
    }
    printf("%lld\n", max_prod);
    free(arr);
    free(brr);
    return 0;
}