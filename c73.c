#include<stdio.h>
struct participant
{
char name[50];
int id;
float main()
}
void main()
{
struct participant p[50];
int n,i;
flot sum=0,avg
printf("enter number of participants");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("\n enter details of participant%d\n",i+1);
printf("enter name");
scanf("%s",p[i]name);
printf("enter enrollment ID:");
scanf("%d",&p[i],name);
printf("enter exam score");
scanf("%f,&p[i]marks);
sum=sum+p[i]marks;
}
avg=sum/n;
printf(\n batch average scan=%0.2f\n",avg);
printf(\n participants eligible for distinction:\n");
printf("name\t\tenrollment ID\tscore\n");
for(i=0;i<n;i++)
{
if(p[i]marks>avg)
{
printf(%s\t\t%d\t\t%2fn",p[i]name,p[i]ID,p[i] marks);
}
}
}

