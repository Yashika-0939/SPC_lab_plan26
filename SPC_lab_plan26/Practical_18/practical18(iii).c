#include <stdio.h>  

int main() 

{    int i; 

    printf("Using continue:\n"); 

    for(i = 1; i <= 5; i++) 

    { 

        if(i == 3) 

            continue; 

  

        printf("%d ", i); 

    } 

    printf("\nUsing break:\n"); 

    for(i = 1; i <= 5; i++) 

    { 

        if(i == 3) 

            break; 

  

        printf("%d ", i); 

    } 

    printf("\nUsing goto:\n"); 

    for(i = 1; i <= 5; i++) 

    { 

        if(i == 3) 

            goto end; 

  

        printf("%d ", i); 

    } 

    end: 

    printf("Jumped using goto\n"); 

    return 0; 

} 