#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int arr[100];
    int* p;
    int i;
    int sum = 0;
    int max, min;

    // 입력
    for (p = arr; p < arr + N; p++) {
        scanf("%d", p);
    }

    // 처음부터 출력
    for (p = arr; p < arr + N; p++) {
        printf("%d ", *p);
    }
    printf("\n");

    // 뒤에서부터 출력
    for (p = arr + N - 1; p >= arr; p--) {
        printf("%d ", *p);
    }
    printf("\n");

    // 합, 최대, 최소
    p = arr;
    max = min = *p;

    for (p = arr; p < arr + N; p++) {
        sum += *p;

        if (*p > max) max = *p;
        if (*p < min) min = *p;
    }

    printf("%d\n", sum);
    printf("%d\n", max);
    printf("%d\n", min);

    return 0;
}