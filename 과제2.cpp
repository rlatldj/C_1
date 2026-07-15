#include <stdio.h>

int main() {
    long long int n;
    long long a = 0, b = 1, num;

    printf("n을 입력하세요: ");
    scanf_s("%lld", &n);

    if (n == 1) {
        printf("%lld번째 피보나치 수는 %lld 입니다.\n", n, a);
    }
    else if (n == 2) {
        printf("%lld번째 피보나치 수는 %lld 입니다.\n", n, b);
    }
    else {
        for (int i = 3; i <= n; i++) {
            num = a + b;
            a = b;
            b = num;
        }
        printf("%lld번째 피보나치 수는 %lld 입니다.\n", n, b);
    }

    return 0;
}