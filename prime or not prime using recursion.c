#include<stdio.h>
int isprime(int n,int i){
if(i==n){
    return 1;
}
if(n%i==0){
    return 0;
}
i++;
return isprime(n,i);
 
}

void main(){
    int n =5,i=2;
 printf("%d",isprime(n,i));
}