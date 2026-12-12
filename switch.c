/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

int main() {
    int a, b;
    char choise ='\0';

    while (1) {
        printf("\n enter the choise: ");
        scanf("%c", &choise);

        if (choise == 'e') {
            break;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch (choise) {
            case 'a': printf("Result = %d\n", add(a, b)); break;
            case 'b': printf("Result = %d\n", sub(a, b)); break;
            case 'c': printf("Result = %d\n", mul(a, b)); break;
            case 'd': printf("Result = %d\n", div(a, b)); break;
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}