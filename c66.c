#include<stdio.h>
void main()
{
float weight,height,BMI;
printf("enter the weight in kg and height in m");
scanf("%f%f",&weight,&height);
BMI=weight/(height*height);
printf("BMI is %f",BMI);
}
