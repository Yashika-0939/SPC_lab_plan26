#include <stdio.h> 

  

int main() 

{ 

    int n,sum=0,max,min; 

    float avg; 

    printf("no of studnets to store marks of: "); 

    scanf("%d",&n); 

    int score[n]; 

    printf("Enter marks of %d students: \n",n); 

    for (int i=0;i<n;i++) 

    { 

    scanf ("%d",&score[i]); 

    } 

    for (int i=0;i<n;i++) 

    { 

        sum += score[i]; 

    } 

    avg= sum/(float)n; 

    max= score[0]; min=score[0]; 

    for (int i=0;i<n;i++) 

    { 

        if (score[i]>=max) 

        { max= score[i]; } 

        if (score[i]<=min) 

        { min= score[i]; } 

    } 

    printf("Total: %d\nAverage: %.2f\nHighest: %d\nLowest: %d\n",sum,avg,max,min); 

    return 0; }