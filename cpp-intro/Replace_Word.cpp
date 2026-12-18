#include <bits/stdc++.h>
using namespace std;

int main()
{
  int t;
  cin >> t;

  for (int i = 0; i < t; i++)
  {
    string a;
    string b;

    cin >> a >> b;

    int flag = 0;
    while (flag == 0)
    {
      int count = a.find(b);
      if (count != -1)
      {
        flag = 0;
        a.replace(count, b.size(), "#");
      }
      else
      {
        flag = 1;
      }
    }

    cout << a << endl;
  }
  return 0;
}