#include <stdio.h> 

int main() 

{ 

    int n,count=0,rev=0,dig; 

    printf("Enter a number:\n"); 

    scanf("%d",&n); 

    int num=n; 

    while (n>0) 

    { 

        count++; 

        n=n/10; 

    } 

    printf("Number of digits: %d\n",count); 

    while (num>0) 

    { 

        dig = num % 10; 

        rev= rev*10 + dig; 

        num = num/10; 

    } 

    printf("Reverse of the number : %d\n",rev); 

    return 0; 

}