#include <stdio.h>

int main()
{
int age;
char letter;

printf("how old are you?\n");
scanf("%d",&age);
printf("you are %d years old\n" ,age);

printf("enter your first letter of your name");
scanf(" %c",&letter);
printf("your first letter is %c",letter);
return 0;
}
