#include <stdio.h> 

int main() 

{ 

    int n,i=0,sum=0; 

    printf("Enter a natural number:\n"); 

    scanf("%d",&n); 

    while (i<=n) 

    { 

        sum += i; 

        i++; 

    } 

    printf("Sum of natural numbers upto %d = %d",n,sum); 

    return 0; 

} 