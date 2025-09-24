//simple C program to calculate the volume and surface area of a cylinder 
/*
Name:Juliana
Reg:CT100/G/26246/25
Description: calculate the volume and surface area of a cylinder 
*/

#include<stdio.h>
#define PI 3.14159

int main(){
   double radius, height, volume, surface_area;
   
   //prompt user for input 
   printf("Enter the radius of the cylinder:");
   scanf("%lf",&radius);
   
   printf("Enter height of the cylinder:");
   scanf("%lf",height);
   
   //calculate volume 
   volume=PI*radius*radius*height;
   
   //calculate surface area 
   surface_area=(2*PI*radius*height)+(2*PI*radius*radius) ;
   
   //output results 
   printf("\nVolume of the cylinder =%.2lf\n",volume);
   printf("Surface area of the cylinder =%.2lf\n",surface_area);
   
   return 0;
   }