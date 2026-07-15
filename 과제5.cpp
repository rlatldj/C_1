#include <stdio.h>

int main() {
    int n;

    printf("값을 입력하세요: ");
    scanf_s("%d", &n);
    // 전체 행의 수는 2n - 1만큼 증가하는 규칙
    for (int i = 1; i <= 2 * n - 1; i++) {
        int row;

        //상반부 & 하반부인지 확인하는 조건식 
        // 이유: 상반부에서 공백이 줄어들다가 하반부에서는 공백이 다시 증가하는 규칙을 가지고 있음
        if (i <= n) {
            row = i;
        }
        else {
            row = 2 * n - i;
        }
        // 공백 개수는 2n - 2row의 규칙이 있다.
        int space = 2 * n - 2 * row;

        // 왼쪽 별 출력
        for (int j = 0; j < row; j++) {
            printf("*");
        }

        //공백 출력
        for (int j = 0; j < space; j++) {
            printf(" ");
        }

        //오른쪽 별 출력
        for (int j = 0; j < row; j++) {
            printf("*");
        }

        printf("\n"); 
    }

    return 0;
}