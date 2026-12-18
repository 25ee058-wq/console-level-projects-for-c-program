#include <stdio.h>
#include<string.h>
struct Student{
   long int reg_no;
   char name[20];
   char DOB[20];
};
int main()
{
   struct Student s1={710725105058,"subhashini","17/11/2007"};
   struct Student s2;
   s2.reg_no=710725105065;
   strcpy(s2.name,"subhasri");
   strcpy(s2.DOB,"10/03/2008");
   
   printf("%ld %s %s\n",s1.reg_no,s1.name,s1.DOB);
   printf("%ld %s %s\n",s2.reg_no,s2.name,s2.DOB);
   return 0;
}