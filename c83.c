#include<stdio.h>
#include<stdio.h>
int main()
{
char str1[30],str[30];
int i=0;
printf("enter string 1\n");
scanf("%s",str1);
while(str1[i]!='\0')
{
str[i]=(str1[i],i++);
}
str[i]='\0';
printf("original string=%s\n",str1);
printf("the copied string=%s\n",str);
return 0;
}
