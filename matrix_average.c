#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m;
    int **matrix;
    int sum = 0;
    int average;
    
    // 행과 열 입력
    scanf("%d %d", &n, &m);
    
    // 동적 메모리 할당 (2차원 배열)
    matrix = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        matrix[i] = (int *)malloc(m * sizeof(int));
    }
    
    // 행렬 원소 입력 및 합계 계산
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j];
        }
    }
    
    // 평균 계산 (정수 연산)
    average = sum / (n * m);
    
    // 결과 출력
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] >= average) {
                printf("%d", matrix[i][j]);
            } else {
                printf("0");
            }
            
            // 마지막 열이 아니면 공백 출력
            if (j < m - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    // 동적 메모리 해제
    for (int i = 0; i < n; i++) {
        free(matrix[i]);
    }
    free(matrix);
    
    return 0;
}
