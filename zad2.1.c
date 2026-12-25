#define SIZE 5

#include<stdio.h>
int main(void)
{
    int arr[SIZE];
    for(int i=0;i<SIZE;i++)
    {
        printf("Enter el %d:", i+1);
        scanf("%d", &arr[i]);
    }

    for(int i=0;i<SIZE;i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}
