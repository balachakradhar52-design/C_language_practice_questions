//Binary search can only be done in sorted array

#include <stdio.h>
int binary_search(int arr[], int s, int ele);


int main()
{
    int arr_1[] = {1, 23, 34, 56, 78, 89, 90, 100, 109};
    int size = sizeof(arr_1)/sizeof(int);
    int element = 90;

    int found_index = binary_search(arr_1, size, element);
    printf("\nIndex=%d, Element=%d", found_index, arr_1[found_index]);

}

int binary_search(int arr[], int s, int ele)
{
    int low, mid, high;
    low=0; high=s-1;

    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid] == ele)
        return mid;

        else if(arr[mid]<ele)
        {
            low = mid+1;
            high = high;
        }

        else
        {
            low=low;
            high=mid-1;
        }

    }
    return -1;
}