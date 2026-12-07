#include <stdio.h> 

int Isprime (int n) 

{ 

    int prime=1; 

    if (n<2){return 0;} 

    for (int i=2;i<n;i++) 

    { 

        if (n % i==0) 

        { 

            prime=0; break; 

        } 

    } return prime; 

} 

  

int main() 

{ 

    int n; 

    printf("Enter the number: \n"); 

    scanf("%d",&n); 

    int a=Isprime(n); 

    if (a){ printf("Number is prime");} 

    else { printf("Number is not prime");} 

    return 0; 

} 