#include<stdio.h>
#include<string.h>
#include <stdlib.h>

int F(char symbol)
{
    switch(symbol){
case'+':
    return 2;
case '-':
    return 2;

case'*':
case'/':
    return 4;

case'(':
    return 0;

case'#':
    return -1;

default:
    return 8;
}
}
int G(char symbol)
{
    switch(symbol){
case'+':
case'-':
    return 1;

case'*':
case'/':
    return 3;

case'(':
    return 9;

case')':
    return 0;

default:
    return 7;
}
}
void infix_to_postfix(char infix[] ,char postfix[])
{
    int i,j,top;
    char s[30] , symbol;

    top = -1;
    s[++top] = '#';
    j = 0;

   for (i = 0; i< strlen(infix);i++)
   {

       symbol = infix[i];
       while(F(s[top])>G(symbol))
       {
           postfix[j++] = s[top--];
       }
       if(F(s[top])!= G(symbol))
       {
           s[++top] = symbol;
       }
       else
       {
           top--;
       }

       while(s[top]='#')
       {
           postfix[j++] = s[top--];
       }
       postfix[j]='\0';
   }
}

int main()
{
    char infix[30] , postfix[30];
    printf("enter infix expression");
    scanf("%s",infix);

    infix_to_postfix(infix,postfix);

    printf("postfix expression:%c",postfix);
    return 0;
}































