#include<stdio.h>
void main()
{
  int n;
  printf("enter the maximum No. of seats"); 
  scanf("%d",&n);
  int arr[n];
  printf("enter register No. to register");
   for(int i=0;i<n;i++){
       scanf("%d",&arr[i]);
       }
printf("enter roll No. to search");
  int target,flag=0;
  scanf("%d", &target);
   for(int i=0;i<n;i++){
       if(target==arr[i]){
          flag=1;
          break;
       }
   }
   if(flag==1){
       printf("roll No. to register");
       return ;
       }else{
           printf("roll No. not register press 1 for register,press 2 for exit" );
}
}
       