#include <stdio.h> 

int main() 

{ 

    int a; 

    printf("Enter an inetger: \n"); 

    scanf("%d",&a); 

    switch (a>0 ? 1: a<0 ? -1: 0) 

    { 

        case 1: 

        printf("Positive"); break; 

        case -1: 

        printf("Negative"); break; 

        case 0: 

        printf("Zero"); break; 

    } 

    return 0; 
}