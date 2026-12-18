#include <stdio.h>
#include<string.h>
struct Student{
   long int reg_no;
   char name[20];
   char DOB[20];
};
int main()
{
   struct Student s[5]={
    {710725105058,"subhashini","17/11/2007"},
    {710725105065,"subhasri","10/03/2008"},
    {710725105066,"yashwathi","15/07/2008"},
    {710725105033,"mohanapriya","15/08/2007"},
    {710725105020,"harini","31/08/2008"},
   };
   for(int i=0;i<5;i++)
   {
   printf("%ld %s %s\n",s[i].reg_no,s[i].name,s[i].DOB);
   }
   
   return 0;
}