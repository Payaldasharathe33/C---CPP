#include<stdio.h>
int main(){
    
    int a [10] = {2,4,6,8,10,12,14,16,19,20};
 

     
     
     for (  int i=0; i<=9;  i++){
        if ((a[i]%2)==0)
     printf("%d is even\n: ",a[i]);

     else
     printf("%d is odd :\n",a[i]);
     

 }


    return(0);
}