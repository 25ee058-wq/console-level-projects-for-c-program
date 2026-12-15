#include <stdio.h>

int main()
{
int m,n;
printf("enter rows and columns:");
scanf("%d %d",&m,&n);
int a[m][n];
int sum=0;
for(int i=0;i<m;i++)
{
    for(int j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
    }
}

    for(int i=0;i<m;i++)
    {
      for(int j=0;j<n;j++)
    {
        if(i==j||i+j==j+1||i+j==i+1)
        sum+=a[i][j];
       
    }
}
  printf("%d",sum);   
    return 0;
}