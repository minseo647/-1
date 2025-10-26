#include <stdio.h>

int main() {
    int num1, num2;
    int small, large;  // 작은 수와 큰 수를 저장할 변수
    
    printf("2개 정수를 입력하세요 : ");
    scanf("%d %d", &num1, &num2);
    
    // TODO 1: 두 수 중 작은 수를 small에, 큰 수를 large에 저장
    // 힌트: if문 사용
    // 여기 아래에 코드 적어야 합니다. 이 이상의 HINT 없음.
    if(num1<num2)
    {
        small=num1;
        large=num2;
    }
    else{
        small=num2;
        large=num1;
    }
    
    printf("작은 수: %d, 큰 수: %d\n", small, large);
    
    return 0;
    }