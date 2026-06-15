#include <stdio.h>

int facSum(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum;
}

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    int sum1, sum2;
    int found = 0;
    for (int i = m; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            sum1 = facSum(i);
            sum2 = facSum(j);
            if (sum1 == j && sum2 == i) {
                printf("%d %d\n", i, j);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No answer");
    }
    return 0;
}


