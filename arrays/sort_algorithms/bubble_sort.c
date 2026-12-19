#include <stdio.h>
void print_array(int arr[], int n);
int bubble_sort(int arr[], int n);

int main()
{
    int arr_1[] = {1, 2, 30, 4, 5, 6};
    int n=sizeof(arr_1)/sizeof(int);
    print_array(arr_1, n);
    bubble_sort(arr_1, n);
    print_array(arr_1, n);

}

void print_array(int arr[], int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int bubble_sort(int arr[], int n)
{
    int sorted_already=1;
    int i, j, temp;

    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-1-i; j++)
        {
            if(arr[j] > arr[j+1])
            {   
                sorted_already=0;
                temp=arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }

        if(sorted_already)
        {
            printf("Array is sorted already\n");
            return 1;
        }
        
    }

    return 0;
}
