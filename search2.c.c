
#include <stdio.h>

int main()
{
int a[]={10,15,23,35,47,53,62,71,90};
int target=72;
int s=0;
int e=sizeof(a)/sizeof(a[0])-1;

while(s<=e)
{
int mid=(s+e)/2;
if(a[mid]==target)
{
    printf("found");
    return 0;
}
else if(target>a[mid])
{
    s=mid+1;
}
else
{
    e=mid-1;
}
}
printf("not found");
return 0;
}
   