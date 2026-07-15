#include <stdio.h>

double add(double x, double y);
double sub(double x, double y);
double mul(double x, double y);
double div(double x, double y);
double exp(double x, double y);

int main() {
    double num1, num2, result;
    char mode;

    printf("식을 입력하세요(예: 1 + 4): ");
    // LLM을 이용해 오류 수정 scanf_s에서 %c 뒤에 버퍼 크기 '1'을 추가하여 에러 해결
    // scanf_s("%lf %c %lf", &num1, &mode, &num2); -> scanf_s("%lf %c %lf", &num1, &mode, 1, &num2);
    // 오류가 발생한 이유: 버퍼 오버플로우로 char은 1바이트의 버퍼 크기를 가지고 있어 &mode, &num2 형식이면 &num2의 주소값이 버퍼 크기로 들어가면서 버퍼 오버플로우가 발생
    scanf_s("%lf %c %lf", &num1, &mode, 1, &num2);

    if (mode == '+') {
        result = add(num1, num2);
        printf("%lf + %lf = %lf\n", num1, num2, result);
    }
    else if (mode == '-') {
        result = sub(num1, num2);
        printf("%lf - %lf = %lf\n", num1, num2, result);
    }
    else if (mode == '*') {
        result = mul(num1, num2);
        printf("%lf * %lf = %lf\n", num1, num2, result);
    }
    else if (mode == '/') {
        if (num2 == 0) {
            printf("0으로 나눌 수 없습니다.\n");
        }
        else {
            result = div(num1, num2);
            printf("%lf / %lf = %lf\n", num1, num2, result);
        }
    }
    else if (mode == '^') {
        result = exp(num1, num2);
        printf("%lf ^ %lf = %lf\n", num1, num2, result);
    }
    else {
        printf("잘못된 식을 작성하였습니다.\n");
    }

    return 0;
}


double add(double x, double y) {
    return x + y;
}

double sub(double x, double y) {
    return x - y;
}

double mul(double x, double y) {
    return x * y;
}

double div(double x, double y) {
    return x / y;
}

double exp(double x, double y) {
    double result = 1.0;
    
    for (int i = 0; i < y; i++) {
        result *= x;
    }
    return result;
}