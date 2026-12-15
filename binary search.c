#include <stdio.h>
void main() {
    int arr[] ={10, 45, 23, 89, 15, 60};
    int n =sizeof(arr)/sizeof(arr[0]);
    int target=15;
    int left=0;
    int right =n-1;
    int index = -1; 
   while(left <= right) {
        if(arr[left] == target) {
            index=left;
            break; 
        }
        if(arr[right]==target) {
            index=right;
            break; 
            
        }
        left++;
        right--;
    }
    if(index!=1){
printf("Found at index %d\n", index);
    } else {
        printf("Not found\n");
}
}

