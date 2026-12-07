#include <stdio.h> 

int main(){ 

    int n,dig,i; 

    printf("Enter a number to generate fibonacci serieas:\n"); 

    scanf("%d",&n); 

    int a=0,b=1; 

    for (i=0;i<=n;i++) 

    { printf("%d, ",a); 

        dig= a+b; 

        a=b; 

        b=dig;} 

    printf("\n"); 

    return 0; } 