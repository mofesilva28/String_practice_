#include <stdio.h>
#include <string.h>
int main(void) {
 //part1
 char name [] = "mofe";
 printf("My name is:%s\n",name);
 printf("The first letter is:%c\n",name[0]);

 //part2
 char food [30];
 printf("What is your favourite food:");
 scanf("%s",food);
 printf("Your favourite food is:%s\n",food);


 // part 3

 char first [30];
 char last [30];
 char fullName [61];
 printf("Enter your first name:");
 scanf("%s",first);
 printf("Enter your last name:");
 scanf("%s",last);
 printf("  length of the first name is: %d \n", strlen(first));
 strcpy(fullName, first);
 strcat(fullName, " ");
 strcat(fullName, last);

 printf("%s\n", fullName);


 //part4.......
char word[]= "Hi";
printf("H=%d\n",word[0]);
printf("i=%d\n",word[1]);
printf("\\0=%d\n",'\0');
 return 0;
}