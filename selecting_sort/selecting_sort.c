#include<stdio.h>

void swap(int *x, int *y )
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void selectSort(int arr[],int len)
{
    for(int i = 0 ; i < len - 1 ; i++ )
    {
        int minIndex = i;
        for(int j = 1 + i ; j < len ; j++ )
        {
            if(arr[j]<arr[minIndex])
            {
                swap(&arr[i],&arr[j]);
            }
        }
    }
}

void printFunc(int arr[],int len)
{
    for(int k = 0; k < len ; k++)
    {
        printf("%d\n",arr[k]);
    }
}

int main()
{
    int arr[]={2,6,3,8,3,0};
    int len = sizeof(arr)/sizeof(arr[0]);
    selectSort(arr,len);
    printFunc(arr,len);
    return 0;
}