#include<stdio.h>
void  main(){
    int n,fact=1;
    printf("enter  num");
    scanf("%d ",&n );
    for(i=1;i>=n;i++){
    
         fact=fact*i;
    }
        printf("%d",fact);
}