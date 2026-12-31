#include<stdio.h>

int main(){

     int no;

     printf("Enter a Number :");
     scanf("%d",&no);


     for ( int a = 1; a<=10; a++){ 
        
        printf("%d*%d:%d\n",no,a,no*a);
     
     
    
     }
     return(0);
} 