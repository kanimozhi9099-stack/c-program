#include<stdio.h>
#include<stdlib.h>
void main(){
    int n=3;
    int arr1[n];
    int *arr2=calloc(n,sizeof(int));
    int *temp=realloc(arr2,5*(sizeof(int)));
    int num=*(temp+4);
    printf("%d\n",arr2[0]);
    free(arr2);
    arr2=NULL;
  printf("%d",arr2[1]);
}
    
    