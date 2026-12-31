#include<stdio.h>

int main(){

    int a[5] = {1,2,3,4,5};
    int b[5] = {10,20,30,40,50};
    int c[5];

    
    for ( int i = 0;i < 5; i++){

        printf("%d ",a[i]);
        printf("%d ",b[i]);
       
    }


    for ( i = 0; i<5; i++){

       c[i] = a[i];
       a[i] = b[i];
       b[i] = c[i];

    }
    printf(" After Swaping\n");
    
    for ( i = 0; i<5; i++ ){
        printf("%d ",a[i]);
        printf("%d ",b[i]);
        
        
    }


    return(0);

    }





