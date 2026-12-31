#include<stdio.h>

int main(){


int a[5]={1,2,3,4,5};
int b[5] ={10,20,30,40,50};

for ( int c = 0;c < 5;  c++){
    printf("Value at b[%d]\n",b[c]);
    printf(" ");
    
}



  for ( int i = 0;i <= 4; i++){
    b[i]=a[i];
    
    


}
  int c = 0;
while(c < 5){
    printf("Value at b[%d]\n",b[c]);
    printf(" ");
    c++;
}

    return(0);
}