#include<stdio.h> 

int main()  

{ 

    int a=10,b=5; 

    char c='A'; 

    float x= 3.14,y=12.4; 

    double d = 12.546287; 

    unsigned int u=50; 

    long l =10000; 

    short s=10; 

    //DATA type sizes 

   printf("size of int: %zu bytes\n",sizeof(a)); 

   printf("size of float: %zu bytes\n",sizeof(x)); 

   printf("size of char: %zu bytes\n",sizeof(c)); 

   printf("size of long: %zu bytes\n",sizeof(l)); 

   printf("size of short: %zu bytes\n",sizeof(s)); 

   printf("size of unsigned int: %zu bytes\n",sizeof(u)); 

  

   //ARITHEMATICAL OPERATIONS 

   printf("Addition: %d\n",a+b); 

   printf("Subtraction: %d\n",a-b); 

   printf("Multiplication: %d\n",a*b); 

   printf("Division: %d\n", a/b); 

  return 0; } 