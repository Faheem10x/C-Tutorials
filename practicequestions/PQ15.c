// new thing we learned here so focus
// we can also compare letters instead of numbers
// also dont forget to use single quotes
#include<stdio.h>
int main()
{
 char x;
 printf("Enter Character:");
 scanf("%c",&x);
  if(x>='a' && x<='z')
  {
    printf("LowerCase");
}
else if(x>='A' && x<='Z')
{
    printf("Uppercase");
}
else {
    printf("Please enter a valid letter");
}
// c>=97 or c>='a' is same thing
    return 0;
}