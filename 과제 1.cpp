#include <stdio.h>

int main() {

	float num[5] = {0};
	float sum = 0;
	float avg = 0, max = 0, small = 0;

	for (int i = 0; i < 5; i++) {
		printf("%d 번째 실수를 입력하시오: ", i + 1);
		scanf_s("%f", &num[i]);
		sum += num[i];
	}

	max = num[0];
	small = num[0];

	for (int j = 1; j < 5; j++) {
		if (num[j] > max) {
			max = num[j];
		}
		if (num[j] < small) {
			small = num[j];
		}
	}
	avg = sum / 5;

	printf("\n=====결과=====\n");
	printf("평균은 %f 입니다.\n", avg);
	printf("최댓값은 %f 입니다.\n", max);
	printf("최솟값은 %f 입니다.\n", small);

	return 0;

}