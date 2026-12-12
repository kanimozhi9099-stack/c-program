 #include<stdio.h>
 void main(){
     char ch;
     printf("enter a character \n");
     scanf("%c",&ch);
     int res=(int)ch;
     if(res>=66 && res<=98){
        res+=32 ;
        ch=(char)res;
        printf("%c",ch);
        
     }else if( res>=90 && res<=122){
         res-=32;
         ch=(char)res;
         printf("%c",ch);
         
     }else{
         printf("invalid");
     }
 }