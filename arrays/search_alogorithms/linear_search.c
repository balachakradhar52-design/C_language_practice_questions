#include <stdio.h>
int linear_search(int arr[], int s, int ele);

int main()
{
    int arr_1[] = {10, 20, 30, 40, 50, 60, 70, 80};
    int size = sizeof(arr_1)/sizeof(int);
    int element=30;
    int found_index = linear_search(arr_1, size, element);
    printf("\nIndex=%d, Element=%d", found_index, arr_1[element]);

    return 0;

}

int linear_search(int arr[], int s, int ele)
{
    int i;

    for(i=0; i<s; i++)
    {
        if(arr[i]==ele)
        {
            return i;
        }
    }
    return -1;
}