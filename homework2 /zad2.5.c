#include<stdio.h>

void sort(int arr[], int n)
{
    #if defined(_WIN32)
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
    
    #elif defined(__linux__)
    for(int i=0;i<n-1;i++)
    {
        int min = i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j] < arr[min]) min = j;
        }
        
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    #elif defined(__APPLE__)
    for(int i=1;i<n;i++)
    {
        int key = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--; 
        }
        arr[j+1] = key;       
    }
    
    #else 
    for(int i=0;i<n/2;i++)
    {
        int temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
    
    #endif
}

int main(void)
{
    int n, arr[50];

    printf("Enter size of array:");
    scanf("%d", &n);

    for(int i=0;i<n;i++)
    {
        printf("Enter el %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    sort(arr, n);

    for(int i=0;i<n;i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
