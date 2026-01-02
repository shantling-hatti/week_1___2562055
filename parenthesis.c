#include <stdio.h>
#include <conio.h>
#include <string.h>

#define MAX 50

char stack[MAX];
int top = -1;

/* Push operation */
void push(char ch)
{
    top++;
    stack[top] = ch;
}

/* Pop operation */
char pop()
{
    return stack[top--];
}

/* Main function */
void main()
{
    char exp[MAX];
    int i, flag = 1;
    char ch;

   // clrscr();

    printf("Enter the expression: ");
    scanf("%s", exp);

    for(i = 0; i < strlen(exp); i++)
    {
        if(exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            push(exp[i]);
        }
        else if(exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if(top == -1)
            {
                flag = 0;
                break;
            }

            ch = pop();

            if( (ch == '(' && exp[i] != ')') ||
                (ch == '{' && exp[i] != '}') ||
                (ch == '[' && exp[i] != ']') )
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 1 && top == -1)
        printf("Expression has Balanced Parentheses");
    else
        printf("Expression has NOT Balanced Parentheses");

    getch();
}
