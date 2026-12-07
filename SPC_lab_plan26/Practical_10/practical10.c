#include <stdio.h> 

int main() 

{ 

    float m; 

    char grade; 

    printf("Enter marks: \n"); 

    scanf("%f",&m); 

    if (m<0 || m>100.0) 

    { 

        printf("Invalid Marks!\n"); 

    } 

    else if (m>=90.0) 

      { grade = 'A'; } 

    else if (m>=80.0) 

      { grade = 'B'; } 

    else if (m>=70.0) 

      { grade = 'C'; } 

    else if (m>=55.0) 

      { grade = 'D'; } 

    else if (m>=33.0) 

      { grade = 'E'; } 

    else  

      { grade = 'F'; } 

     

    if (m>=0 && m<=100.0) 

    { 

        printf("Grade: %c\n",grade); 

    } 

    switch(grade){ 

    case 'A': 

    printf("Remarks:Excellent\n"); 

    break; 

    case 'B': 

    printf("Remarks:Very Good\n"); 

    break; 

    case 'C': 

    printf("Remarks:Good\n"); 

    break; 

    case 'D': 

    printf("Remarks:satisfactory\n"); 

    break; 

    case 'E': 

    printf("Remarks:Pass\n"); 

    break; 

    case 'F': 

    printf("Remarks:Fail\n"); 

    break; 

    default: 

    printf("Invalid Grade\n");} 

  

    return 0; 

}