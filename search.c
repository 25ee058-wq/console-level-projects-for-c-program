/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
int a[]={1,2,3,4,5,6,7,8,9};
int target=11;
for(int i=0;i<9;i++)
{
    if(target==a[i])
    {
        printf(" found");
        return 0;
    }
}
printf("not found");
}
