#include<stdio.h>

#define DEBUG

void func(int arr[], int n)
{
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }

    #ifdef DEBUG
    printf("Sorted array: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ", arr[i]);
    }    

    printf("\n");
    #endif

    int sum=0;
    printf("sum: ");
    for(int i=0;i<n;i++)
    {
        if(i%3==0)
        {
            sum+=arr[i];
            #ifdef DEBUG
            if(i != 0) printf(" + %d", arr[i]);
            else printf("%d", arr[i]);
            #endif
        }
    }

    #ifdef DEBUG
    printf(" = "); 
    #endif
    printf("%d", sum);
}

int main()
{
    int n, arr[50];

    printf("Enter size of array:");
    scanf("%d", &n);

    for(int i=0;i<n;i++)
    {
        printf("Enter el %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    func(arr, n);

    return 0;
}
