#include <stdio.h>

int main() {
    int num1, num2;
    int small, large;
    int sum;  // 합계를 저장할 변수
    int i;    // 반복문 변수
    
    printf("2개 정수를 입력하세요 : ");
    scanf("%d %d", &num1, &num2);
    
    // TODO 1: 두 수 중 작은 수를 small에, 큰 수를 large에 저장
    // 아까 STEP1에 했던 거를 이 아래에 붙여넣으면 됩니다.
    // 여기에 코드 적어야 합니다. 더이상 HINT는 없음.
    if(num1<num2)
    {
        small=num1;
        large=num2;
    }
    else{
        small=num2;
        large=num1;
    }
    // TODO 2: sum을 0으로 초기화
    sum = 0;
    
    // TODO 3: small부터 large까지 반복하며 합 구하기
    for (i = small; i <= large; i++) {
        sum = sum +i ;
    }
    
    printf("연산 결과 = %d\n", sum);
    
    return 0;
}