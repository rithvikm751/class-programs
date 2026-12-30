#include<stdio.h>
int main()
{
    char s[100];
    int i,v=0,c=0;

    scanf("%99s",s);

    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]>='A' && s[i]<='Z')
            s[i]=s[i]+32;

        if(s[i]=='a'||s[i]=='e'||s[i]=='i'
           ||s[i]=='o'||s[i]=='u')
            v++;
        else if(s[i]>='a' && s[i]<='z')
            c++;
    }

    printf("Vowels=%d\n",v);
    printf("Consonants=%d",c);

    return 0;
}
