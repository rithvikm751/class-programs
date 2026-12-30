#include<stdio.h>
int main()
{
    int a[100],n,i,big,small;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    big=small=a[0];

    for(i=1;i<n;i++)
    {
        if(a[i]>big)
            big=a[i];

        if(a[i]<small)
            small=a[i];
    }

    printf("Largest=%d\n",big);
    printf("Smallest=%d",small);

    return 0;
}
