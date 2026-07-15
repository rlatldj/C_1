#include <stdio.h>

int PER(int n, int r); // 순열
int PER_REP(int n, int r); // 중복 순열
int RF(int n, int r); // r!
int COM_REP(int n, int r); //중복 조합

int main() {
    int n = 0, r = 0;
    long long int P = 0, F = 0, C = 0, H = 0;

    printf("n과 r을 입력하세요(예시: 5, 3):");
    scanf_s("%d, %d", &n, &r);
    P = PER(n, r);
    F = PER_REP(n, r);
    C = P / RF(n, r);
    H = COM_REP(n, r) / RF(n, r);

    printf("순열 (nPr): %lld\n", P);
    printf("중복순열 (nΠr): %lld\n", F);
    printf("조합 (nCr): %lld\n", C);
    printf("중복조합 (nHr): %lld\n", H);

    return 0;
}

int PER(int n, int r) {
    long long int result = 1;
    for (int i = 0; i < r; i++) {
        result *= (n - i);
    }
    return result;
}

int PER_REP(int n, int r) {
    long long int result = 1;
    for (int i = 0; i < r; i++) {
        result *= n;
    }
    return result;
}

int RF(int n, int r) {
    long long int result = 1;
    for (int i = 1; i <= r; i++) {
        result *= i;
    }
    return result;
}

int COM_REP(int n, int r) {
    long long int result = 1;
    for (int i = 0; i < r; i++) {
        result *= (n + r - 1 - i);
    }
    return result;
}