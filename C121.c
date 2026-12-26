#include <stdio.h>

int binary(int a[],int n,int key)
{
    int low=0,high=n-1,mid;

    while(low<=high)
    {
        mid=(low+high)/2;

        if(a[mid]==key)
            return mid;
        else if(a[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }
    return -1;
}

int main()
{
    int a[50],n,key,i,pos;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    scanf("%d",&key);

    pos=binary(a,n,key);

    if(pos==-1)
        printf("Not Found");
    else
        printf("Found at position %d",pos+1);

    return 0;
}
