#include <stdio.h>

int main() 
{
    int r, c;
    scanf("%d %d", &r, &c);
    int matrix[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int flag=1;

    if(r !=c)
    {
      flag = 0;
    }
    else {
      for (int i = 0; i < r; i++)
      {
        for (int j = 0; j < c; j++)
        {
          if (i==j && matrix[i][j] != 1)
          {
            flag = 0;
            break;
          }
          else if ( i+j == c-1  && matrix[i][j] != 1)
          {
            flag = 0;
            break;
          }
          else if (i!=j && i+j != c-1 && matrix[i][j] != 0)
          {
            flag = 0;
            break;
          }
        }
        
      }
    }

    
    if (flag==1)
    {
      printf("YES\n");
    }
    else {
      printf("NO\n");
    }
    
    return 0;
}