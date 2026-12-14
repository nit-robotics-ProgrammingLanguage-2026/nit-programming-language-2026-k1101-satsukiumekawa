#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    int prime[MAX_N + 1];
    int i, j;
    int count = 0;

    if (scanf("%d", &n) != 1) return 0;

    for (i = 0; i <= n; i++) {
        prime[i] = 1;
    }

    prime[0] = 0;
    prime[1] = 0;

    for (i = 2; i * i <= n; i++) {
        if (prime[i] == 1) {
            for (j = i * i; j <= n; j += i) {
                prime[j] = 0;
            }
        }
    }

    for (i = 2; i <= n; i++) {
        if (prime[i] == 1) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
