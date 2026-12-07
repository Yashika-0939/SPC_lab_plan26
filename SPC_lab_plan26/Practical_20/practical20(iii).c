#include <stdio.h> 

void swap (int a,int b) 

{ 

    int temp; 

    temp=a; 

    a=b; 

    b=temp; 

    printf("After swapping;\nFirst number: %d\n",a); 

    printf("Second number: %d",b); 

} 

  

int main() 

{ 

    int a,b; 

    printf("Enter first number: \n"); 

    scanf("%d",&a); 

    printf("Enter second number: \n"); 

    scanf("%d",&b); 

    swap(a,b); 

     

    return 0; 

} 