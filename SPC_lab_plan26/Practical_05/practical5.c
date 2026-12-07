#include<stdio.h> 

int main()  

{ 

    int age=20; 

    char g= 'A'; 

    char name[200]= {"Ridhi"}; 

    float m = 95.6; 

    printf("Name : %s\n",name); 

    printf("Age: %d\n",age); 

    printf("Marks: %.2f; Grade: %c\n",m,g); 

     

    //Meaningful variable 

    int total_marks= 97.5,students_age=20;  

    printf("Total marks : %d; Students's age: %d\n",total_marks,students_age); 

  

    //Experimneting with Scope 

    int n= 10; 

    { int n=20; 

    printf("inside block,num; %d",n); 

   } 

   printf("outside block: %d",n); 

    return 0; 

} 