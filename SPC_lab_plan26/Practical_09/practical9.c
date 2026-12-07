#include <stdio.h> 

 #include <math.h> 

 int main() 

 { 

 float a,b,u,t,c,p,V,T,H,S; 

printf("enter values for u,a and t respectively:\n"); 

scanf("%f %f %f",&u,&a,&t); 

V = u+a*t; 

S= (u*t)+ (a/2)*pow(t,2); 

printf("V= %.2f\nS= %.2f\n",V,S); 

printf("Enter vales for a,b,c resp:\n"); 

scanf("%f %f %f",&a,&b,&c); 

T= 2*a + (sqrt(b))+ 9*c; 

printf("T= %.2f\n",T); 

printf("Enter vales for p and b resp:\n"); 

scanf("%f %f",&p,&b); 

H= pow(p,2)+pow(b,2); 

printf("h= %.2f\n",H); 

return 0; 

}