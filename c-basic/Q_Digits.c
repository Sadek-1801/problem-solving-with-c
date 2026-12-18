#include <stdio.h>

int main()
{
  int n;
  scanf("%d", &n);

  for (int i = 0; i < n; i++)
  {
    long long int a;
    scanf("%lld", &a);

    if (a == 0)
    {
      printf("0\n");
      continue;
    }
    while (a > 0)
    {
      printf("%lld ", a % 10);
      a = a / 10;
    }
    printf("\n");
  }

  return 0;
}
