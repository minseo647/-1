#include <stdio.h>

int main() {
    int sum;  // 합계를 저장할 변수
    int i;    // 반복문 변수
    
    // TODO 1: sum을 0으로 초기화
    sum = 0;
    
    // TODO 2: 3부터 5까지 반복하며 합 구하기
    
    for (i = 3 ; i <6; i++) {
        sum = sum + i;
    }
    
    printf("3부터 5까지의 합 = %d\n", sum);
    
    return 0;
}
