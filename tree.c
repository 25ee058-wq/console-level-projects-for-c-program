/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
int n=5;
int m=5;
int i,j;

for(i=1;i<=n;i++)
{
    for( j=1;j<=m;j++)
    {
        if(i+j>=6)
        {
        printf(" *");
        }
    else
      printf(" ");
    
    }
    printf("\n");
    }
}
