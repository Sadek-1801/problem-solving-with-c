#include <stdio.h>

void rec(int n)
{
  if(n==0)
  {
    return;
  }

  rec(n/10);
  printf("%d ", n%10);
}
void print_digits(int n)
{
  if(n==0)
  {
    return;
  }
  int digits;
  scanf("%d", &digits);

  rec(digits);
  print_digits(n--);
}
int main()
{
  int n;
  scanf("%d", &n);

  print_digits(n);
  return 0;
}
