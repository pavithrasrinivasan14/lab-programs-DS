#include <stdio.h>
#include <stdlib.h>
#include<process.h>
int size = 5;
int top = -1;
int item;
int item_deleted;
int s[100];
int push()
{
    if (top == size-1)
    {
        printf("stack overflow");
    }
    printf("enter n element to be inserted");
    scanf("%d",&item);
    top = top+1;
    s[top] = item;
    printf("element inserted");
}
int pop()
{
    if (top == -1)
    {
        printf("stack underflow");

        }
    item_deleted = s[top];
    top = top-1;
    printf("item deleted:",item_deleted);
}
void display()
{
    printf("elements:");
    for (int i = 0;i<5;i++)
    {
        printf("%d",s[i]);
    }
}
int main()
{
   int choice;
   while(1)
   {
   printf("1.push:");
   printf("2.pull:");
   printf("3.display");
   printf("4.exit");
   printf("enter choice");
   scanf("%d",&choice);
   switch(choice)
   {
   case 1:
    push();break;

   case 2:
    pop();break;

   case 3:
    display();break;

   case 4:
    printf("exit");
    return 0;break;

   default:
    printf("enter choice 1-4");break;
   }
}
}
