#include <stdio.h>
int searchTwoPointers(int arr[], int n, int target) {
    int left = 0;
    int right =n-1;
 while (left <= right) {
        if(arr[left] ==target) {
            return left;
        }
        if(arr[right] == target) {
            return right;
        }
        left++;
        right--;
    }
    return -1; 
}
int main() {
    int arr[] = {10, 45, 23, 89, 15, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 15;
    int index = searchTwoPointers(arr, n, target);
    if (index != -1) {
        printf("Found at index %d\n", index);
    } else {
        printf("Not found\n");
    }
    return 0;
}
