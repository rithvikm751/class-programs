#include <stdio.h>
#include <string.h>
int main()
{
    char a[50]="Hello",b[20]="World";

    printf("Length=%d\n",strlen(a));
    strcat(a,b);
    printf("String=%s",a);

    return 0;
}
