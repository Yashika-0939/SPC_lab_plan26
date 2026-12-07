#include<stdio.h> 

int main() { 

    char ch[50]; 

    float m1, m2, m3; 

    int age; 

    printf("enter name:"); 

    scanf("%49s", ch); 

    printf("enter marks of phy,chem,maths respectively:"); 

    scanf("%f %f %f", &m1, &m2, &m3); 

    printf("enter age:"); 

    scanf("%d", &age); 

    printf ("#Details:\n"); 

    printf("name of student: %s\n", ch); 

    printf("age of student:%d\n", age); 

    printf("marks in phy: %.2f; chem: %.2f; maths: %.2f",m1,m2,m3); 

    return 0; 

} 
