#include <stdio.h> 

int main() 

{ 

   int a=10,b=4,c=15; 

   printf("initial values of a=10: b=4; c=15\n"); 

   //Arithematic Operators 

   printf("#Arithematic Operators\n"); 

   printf("Addition: %d\n",a+b); 

   printf("Multiplication: %d\n",a*b); 

   printf("Subtraction: %d\n",a-b); 

   printf("Division: %d\n",a/b); 

   printf("Modulus: %d\n",a%b); 

   //Relational Operators 

   printf("\n#Relational Operators\n"); 

   printf("a>b %d\n",a>b); 

   printf("a<b %d\n",a<b); 

   printf("a>=b %d\n",a>=b); 

   printf("a<=b %d\n",a<=b); 

   printf("a==b = %d\n",a==b); 

   printf("a!=b = %d\n",a!=b); 

   //Logical Operators 

   printf("\n#Logical Operators\n"); 

   printf("a>b && b>0 =%d\n",a>b && b>0); 

   printf(">b || b>0= %d\n",a>b || b>0); 

   printf("!(a>b)= %d\n", !(a>b)); 

   //Assignment Operators 

   printf("\n#Assignment Operators\n"); 

   printf("c= %d\n",c); 

   c -=b; 

   printf("c-=b : %d\n",c); 

   c *=b; 

   printf("c*=b:  %d\n",c); 

   c /=b; 

   printf("c/=b:  %d\n",c); 

   c+=b; 

   printf("c+=b:  %d\n",c); 

   //Increment / Decrement Operators 

   c=15; 

   printf("again initialising c=15"); 

   printf("c++ = %d\n",c++); 

   printf("After increment,c= %d\n",c); 

   printf("c--= %d",c--); 

   printf("After decrement,c= %d\n",c); 

   //Bitwise Operatpors 

   printf("\n#Bitwise Operators\n"); 

   printf("a&b= %d\n",a&b); 

   printf("a|b= %d\n",a|b); 

   printf("a^b= %d\n",a^b); 

   printf("a<<1= %d\n",a<<1); 

   printf("a>>1= %d\n",a>>1); 

   return 0; 

} 