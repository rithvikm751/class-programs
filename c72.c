#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("Bed number after swapping using call by value \n");
printf("Bed 1 =%d\t,Bed 2=%d\n",x,y);
}
void swap_ref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter the bed number of two patients \n");
printf("Bed1=%d\t,Bed2=%d\n",x,y);
swap_val(x,y);
printf("\n Demostrating call by reference \n");
swap_ref(&x,&y);
printf("Bed number after swaping using cal by reference \n");
printf("Bed1=%d\t\t,Bed2=%d\n",x,y);
}

