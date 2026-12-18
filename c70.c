#include<stdio.h>
#include<string.h>
void main(){
char fname[1000], initial[1000],name[1000];
int i=0,j=0;
int len,limit;
printf("enter the fitst name: \n");
scanf("%s",fname);
printf("enter the initial\n");
scanf("%s",initial);
printf("enter the limit:\n");
scanf("%d",&limit);
while (fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;
while (initial[j]!='\0')
{ name[i]=initial[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}	
printf("\n combineed name is:%s \n",name);
printf("\n length of name is:%d \n",len);
if (len<=limit)
{
printf("name fits on the wristband\n");
}
else
{	
printf("name does not fits on the wristband");
}
}
