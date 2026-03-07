#include <stdio.h>

int main() {
    int size;
    int stars, blank1, blank2; // 별의 갯수, 첫 번째 공백의 갯수, 두 번째 공백의 갯수
    int i, j;

    scanf("%d", &size);

    // 1. 상단 V자 부분
    for(i = 0; i < size; i++) {
        blank1 = i;
        blank2 = 2 * size - 2 * i - 2; // (오른쪽 별) - (왼쪽 별) - 1 => ( 2*size -1 -i ) - ( i ) - 1

        // 좌측 별 출력
        for(j = 0; j < blank1; j++) 
            printf(" ");
        printf("*");

        // 우측 별 출력
        for(j = 0; j < blank2; j++)
            printf(" ");
        printf("*");

        printf("\n");
    }

    // 2. 중앙 일자 부분
    for(i = 0; i < size; i++) {
        stars = 2 * size;

        for(j = 0; j < stars; j++)
            printf("*");

        printf("\n");
    }

    // 3. 하단 역삼각형 및 받침 부분
    stars = 2 * size;

    for(i = 0; i < size; i++) {
        blank1 = i;

        for(j = 0; j < blank1; j++)
            printf(" ");
        for(j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");

        stars -= 2;
    }

    stars = 2 * size;
    
    for(i = 0; i < stars; i++)
        printf("*");
    printf("\n");

    return 0;
}