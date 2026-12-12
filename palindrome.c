/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>

bool palindrome (int n){
    if(n<0){
        return 0;
    }
    int a=n;
    int sum=0;
while(n!=0){
    int rem=n%10;
    sum=sum*10+rem;
    n=n/10;
}
return a==sum;
}
int main(){
    int num;
    printf("enter a number:");
    scanf("%d",&num);
if(palindrome(num)){
    printf("%d is a palindrome",num);
}
else{
    printf("%d not a palindrome",num);
}
return 0;
}

