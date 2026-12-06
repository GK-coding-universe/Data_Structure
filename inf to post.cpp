#include <stdio.h>
#include <conio.h>
#include <ctype.h>
#include <string.h>

char stack[50];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int precedence(char ch)
{
    if (ch == '^')
        return 3;
    else if (ch == '*' || ch == '/' || ch == '%')
        return 2;
    else if (ch == '+' || ch == '-')
        return 1;
    else
        return 0;
}

void main()
{
    char infix[50], postfix[50];
    int i, j = 0;
    char ch;

    clrscr();

    printf("Enter an infix expression: ");
    scanf("%s", infix);

    for (i = 0; i < strlen(infix); i++)
    {
        ch = infix[i];

        /* If operand, add directly to postfix */
        if (isalnum(ch))
        {
            postfix[j++] = ch;
        }

        /* If opening parenthesis, push it */
        else if (ch == '(')
        {
            push(ch);
        }

        /* If closing parenthesis, pop until '(' */
        else if (ch == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
            }
            pop();  /* Remove '(' */
        }

        /* If operator */
        else
        {
            while (top != -1 &&
                   stack[top] != '(' &&
                   precedence(stack[top]) >= precedence(ch))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }
    }

    /* Pop remaining operators */
    while (top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("\nPostfix expression: %s", postfix);

    getch();
}