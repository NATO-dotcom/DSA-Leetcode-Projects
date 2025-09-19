#include <stdio.h>

void heapify(int nums[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && nums[left] > nums[largest])
        largest = left;
    if(right < n && nums[right] > nums[largest])
        largest = right;

    if(largest != i) {
        int temp = nums[i];
        nums[i] = nums[largest];
        nums[largest] = temp;
        heapify(nums, n, largest);
    }
}

void heapSort(int nums[], int n) {
    for(int i = n/2 - 1; i >=0; i--)
        heapify(nums, n, i);

    for(int i = n-1; i>0; i--) {
        int temp = nums[0];
        nums[0] = nums[i];
        nums[i] = temp;
        heapify(nums, i, 0);
    }
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter the elements separated by space: ");
    for(int i=0;i<n;i++)
        scanf("%d", &nums[i]);

    heapSort(nums, n);

    printf("Sorted array: ");
    for(int i=0;i<n;i++)
        printf("%d ", nums[i]);
    printf("\n");

    return 0;
}

