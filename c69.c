#include<stdio.h>
#include<string.h>
void main()
{
int first_name[1000],initial_name[1000];
int i=0,j=0,len,limit ;
printf("enter the first name");
scanf("%s",first_name);
printf("enter the initial name");
scanf("%s",initial);
printf("enter the limit");
scanf("%d",&limit);

while(first_name[i]!='\0')
{
name[i]=first_name[i];
i++;
}
first_name[i]=' ',
i++;

while(initial_name[j]!='\0')
{

name[j]=initial[j];
j++;
i++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}

printf("combine name:%s",name);
printf("the length of name:%d",len);
if(len<=limit)
{
printf("name fits to the wrist band");
}
else
{
printf("doesn't fits");
}
}
