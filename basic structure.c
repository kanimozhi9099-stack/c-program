#include<stdio.h>
#include<string.h>
struct student{
    int age;
    float mark;
    char name[100];
    };
void main(){
    struct student s1;
    struct student s2;
    struct student s3;
    s1.age=100;
    s2.mark=67;
    printf("%d\n",s1.age);
    printf("%f\n",s2.mark); 
   strcpy(s3.name,"kani");  
    printf("%s\n",s3.name);
        
    }