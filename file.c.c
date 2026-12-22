#include<stdio.h>
int main()
{
char line[100];
FILE *fp=fopen("abc.txt","w");
if(fp==NULL)
{
    perror("Error");
    return 1;
}
fprintf(fp,"SUBHASHINI\n");
fclose(fp);
return 0;
}