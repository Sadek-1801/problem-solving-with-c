#include <stdio.h>

int main()
{
  int n;
  scanf("%d", &n);
  for (int i=0;i<n;i++) {
    long long int m;
    scanf("%lld", &m);

    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    long long int mult = a*b*c;

    if (m==0)
    {
      printf("%d\n", 0);
    }
    else if(m % mult == 0)
    {
      printf("%lld\n", m/mult);
    }
    else 
    {
      printf("%d\n", -1);
    }
  }
  return 0;
}
