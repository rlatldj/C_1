#include <stdio.h>

int main() {
    int n;

    printf("값을 입력하세요: ");
    scanf_s("%d", &n);

    for (int i = 1; i <= n; i++) {

        //바닥면
        if (i == n) {
            //규칙을 보면 바닥면은 2n - 1 형식인 규칙이 있어 *을 2n - 1개 출력
            for (int j = 0; j < 2 * n - 1; j++) {
                printf("*");
            }
        }

        //첫 줄
        else if (i == 1) {
            // A: n이 증가하면 첫 번째 별이 n - 1만큼 공백이 있는 것을 확인할 수 있어 첫 줄에 공백 n - 1개 그리고 별 1개 출력
            for (int j = 0; j < n - 1; j++) {
                printf(" ");
            }
            printf("*");
        }

        //중간 부분(공백으로 삼각형 만들기)
        else {
            // A와 똑같은 이유
            for (int j = 0; j < n - i; j++) {
                printf(" ");
            }
            printf("*"); 

            // n이 3부터 삼각형 안에 공백이 출력됨 따라서 공백으로 1, 3, 5, 7, ...처럼 삼각형 모형을 출력
            for (int j = 0; j < 2 * i - 3; j++) {
                printf(" ");
            }
            printf("*"); 
        }

        printf("\n");
    }

    return 0;
}