#include <bits/stdc++.h>
using namespace std;

class Student
{
  public:
  string nm;
  int cls;
  char s;
  int id;
};

int main()
{
    int n;
    
    cin >> n;

    Student arr[n];

    for(int i=0;i<n;i++)
    {
      cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].id;
    }

    int b = 0;
    int e = n-1;

    while (b < e)
    {
      char tmp;
      tmp = arr[b].s;
      arr[b].s = arr[e].s;
      arr[e].s = tmp;
      
      b++;
      e--;
    }
    

    for(int i=0;i<n;i++)
    {
      cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].id << endl;
    }
    return 0;
}