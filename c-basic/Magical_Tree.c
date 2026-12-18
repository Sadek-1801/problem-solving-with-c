#include <stdio.h>

int main()
{
  int n;
  scanf("%d", &n);

  int line = 6 + (n / 2);
  int star = 1;
  int space = 5 + (n / 2);

  for (int i = 1; i <= line + 5; i++)
  {
    if (i <= line)
    {
      for (int j = 1; j <= space; j++)
      {
        printf(" ");
      }

      for (int j = 1; j <= star; j++)
      {
        printf("*");
      }
    }
    else
    {
      for (int j = 1; j < 6; j++)
      {
        printf(" ");
      }

      for (int j = 1; j <= n; j++)
      {
        printf("*");
      }
    }

    printf("\n");

    star += 2;
    space--;
  }

  return 0;
}