#include <stdio.h> 

#include <math.h> 

int main() 

{ 

    int n,dig,count=0; 

    float sum=0; 

    printf("Enter the number to check: \n"); 

    scanf("%d",&n);             

    int num=n; 

    int n1=n; 

    while (n>0) 

    { 

        count++;            

        n=n/10;         

    } 

    sum=0; 

    while (num>0) 

    { 

    dig= num%10;                   

    sum= sum+ (pow(dig,count));      

    num=num/10;                    

    } 

    int fsum = (int)sum; 

    if (fsum==n1) 

    { 

        printf("the number is armstrong."); 

    } 

    else 

    { 

        printf("the number is not armstrong."); 

    } 

    return 0; 

}