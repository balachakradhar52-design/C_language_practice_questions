#include <stdio.h>
void print_array(int arr[], int n);
int insertion_sort(int A[], int n);

int main()
{
    int arr_1[] = {12, 14, 15, 17, 23, 99};
    int n=sizeof(arr_1)/sizeof(int);
    print_array(arr_1, n);
    insertion_sort(arr_1, n);
    print_array(arr_1, n);
}

int insertion_sort(int A[], int n)
{
    int already_sorted=1;  
    for(int i=1; i<n-1; i++)
    {
        int j=i+1;
        
        while((A[j] < A[j-1]) && (j>=0))
        {
            already_sorted=0;
            int temp;
            temp = A[j];
            A[j] = A[j-1];
            A[j-1] = temp;
            j--;
            
        }
    } 

    if(already_sorted)
    {
        printf("This array is already sorted\n");
    }
    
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
