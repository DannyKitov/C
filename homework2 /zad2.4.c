#include<stdio.h>

#define ARRAY_SIZE 5

#if defined(ARRAY_SIZE) && ARRAY_SIZE > 0 && ARRAY_SIZE < 11

int main(void)
{
    int arr[ARRAY_SIZE];
    for(int i=0;i<ARRAY_SIZE;i++)
    {
        arr[i] = 1;
        for(int k=0;k<i;k++)
        {
            arr[i] *= 2;
        }
    }

    for(int i=0;i<ARRAY_SIZE;i++)
    {
        printf("%d\n", arr[i]);
    }
    return 0;
}

#else
int main(void)
{
    printf("There is no array size supported by the application!\n");
    return 0;
}    

#endif
