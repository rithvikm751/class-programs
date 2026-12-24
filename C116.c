#include <stdio.h>
#include <string.h>
int main()
{
    char s[50];
    int i, flag=0;
    scanf("%s",s);

    for(i=0;i<strlen(s)/2;i++)
        if(s[i]!=s[strlen(s)-1-i])
            flag=1;

    if(flag==0)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
