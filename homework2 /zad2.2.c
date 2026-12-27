#include<stdio.h>

#define BIGGER(a, b) ((a) > (b) ? (a) : (b)) 
int main(void)
{
    int a, b;
    printf("Enter a:");
    scanf("%d", &a);

    printf("Enter b:");
    scanf("%d", &b);

    printf("The bigger number is: %d", BIGGER(a, b));

    return 0;
}
