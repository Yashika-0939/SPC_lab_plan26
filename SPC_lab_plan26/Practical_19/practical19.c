#include <stdio.h> 

int is_prime(int n)  

{ 

    int prime=1; 

    if (n<2){ 

    return 0;} 

    for (int i=2;i<n;i++) 

    { 

        if (n%i==0){ 

            prime=0; 

            break; 

        } 

    } 

    return prime; 

} 

  

  

int main() 

{ 

    int a,b,c,d; 

    printf("Enter the starting and ending number: \n"); 

    scanf("%d %d",&a,&b); 

    for (int i=a;i<=b;i++) 

    { 

        if (is_prime(i)) 

        { 

            printf("%d ",i); 

        } 

    } 

    return 0; 

} 