//loan qualification 
/*
Name:Juliana
Reg:CT100/G/26246/25
Description:check if user qualifies for a loan
*/

#include<stdio.h>

int main(){
   int age;
   double income;
   
   //input for user
   printf("Enter your age:");
   scanf("%d",&age);
   
   printf("Enter monthly income:");
   scanf("%lf",&income);
   
   //display input details 
   printf("\nAge entered: %d\n",age);
   printf("income entered:%2lf\n",income);
   
   //look at qualification conditions
   if (age>=21&&income>=21000){
   printf("Congratulations  You qualify for a loan.\n");
   }else{
   printf("Unfortunately  you are not eligible for a loan at this time.\n");
   }
   
   return 0;
   }