//the code in main document is worong, so refer the extra program 4 they have sent
#include <stdio.h>
#include <string.h>
#define MAX_ELE 30
/* f(): STACK precedence */
int f(char s)
{
    switch (s)
    {
    case '+':
    case '-': return 2;

    case '*':
    case '/': return 4;

    case '$':
    case '^': return 5;

    case '(': return 0;

    case '#': return -1;

    default:  return 8;
    }
}

/* g(): INPUT precedence */
int g(char s)
{
    switch (s)
    {
    case '+':
    case '-': return 1;

    case '*':
    case '/': return 3;

    case '$':
    case '^': return 6;

    case '(': return 9;

    case ')': return 0;

    default:  return 7;
    }
}

int main()
{
    char c;
    char s[MAX_ELE] = {'#'};
    char inf[MAX_ELE];
    char pf[MAX_ELE];

    int top = 0, i, j = 0;

    printf("enter the infix expression\n");
    scanf("%s", inf);

    /* Scan the infix expression from left to right */
    for (i = 0; i < strlen(inf); i++)
    {
        c = inf[i];

        /* If the current symbol is an operand, directly copy it to postfix.*/
        if (g(c) == 7)
        {
            pf[j++] = c;
        }
        else
        {            /*For operators and parentheses, use stack precedence logic.*/
            while (f(s[top]) > g(c))
            {
                pf[j++] = s[top];
                top--;
            }
            if (f(s[top]) != g(c))
                s[++top] = c;
            else
                top--;
        }
    }
    /* After the whole input is read,pop all remaining operators from the stack.*/
    for (; s[top] != '#'; top--)
    {
        pf[j++] = s[top];
    }
    pf[j] = '\0';
    printf("the postfix expression:%s\n", pf);
    return 0;
}
