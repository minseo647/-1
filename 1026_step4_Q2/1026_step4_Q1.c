#include <stdio.h>

int main()
{
    int x, y, sum;
    printf("정수 2개를 입력하세요:");
    scanf("%d %d\n", &x, &y);
    sum=x&y;
    printf("AND 연산 결과 = %d\n",sum);
    return 0;
}