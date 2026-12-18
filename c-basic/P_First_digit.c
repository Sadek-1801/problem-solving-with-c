#include <stdio.h>
#include <string.h>

int main()
{
  int x= 5;
  int y=4;

  if(x>y && x<y+4)
  {
    printf("The first digit of the number is: %d\n", x);
  }
  else if(y < 5)
  {
    printf("The first digit of the number is: %d\n", y);
  }

  return 0;
}