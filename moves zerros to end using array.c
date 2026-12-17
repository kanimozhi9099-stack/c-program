#include <stdio.h>
void main(){
    int arr1[] ={1,2,3,4,0,5,6,0};
    int i,j, temp;
    int len =sizeof(arr1)/sizeof(arr1[0]);
     for (int i=0;i<len;i++) {
        for (int j=i;j<len-1;j++) {
            if (arr1[i]== 0 && arr1[j]!=0) {
                int temp = arr1[i];
                arr1[i] = arr1[j];
                arr1[j] = temp;
     }
     }
   }

    for(int i=0;i<len;i++) {
        printf("%d ",arr1[i]);
    }
}
