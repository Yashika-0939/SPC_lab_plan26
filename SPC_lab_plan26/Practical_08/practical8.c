#include <stdio.h> 

int main() 

{ 

    int a,b,c; 

    printf("Enter three numbers:\n"); 

    scanf("%d %d %d",&a,&b,&c); 

    (a>b && a>c) ? printf("%d is greatest\n",a) : 

    (b>a && b>c) ? printf("%d is greatest\n",b) : 

                   printf("%d is greatest\n",c); 

    //Type Casting  

    int i=112; 

    float f=12.5; 

    char d='A'; 

    printf("Initially, int 15; float= 12.5; char = A \n\n#Type Casting\n"); 

    printf("Integer to float= %.2f\n",(float)i); 

    printf("float to integer= %d\n",(int)f); 

    printf("character to integer= %d\n",(int)d); 

    printf("Integer to character= %c\n",(char)i); 

     

    return 0; 

}