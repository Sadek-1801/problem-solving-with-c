#include <bits/stdc++.h>

using namespace std;



int main()
{
    // Write your code here

    string s;
    
    getline(cin, s);

    stringstream ss(s);

    string word;

    int flag = 0;

    while (ss >> word)
    {
      if(word == "Jessica")
      {
        flag = 1;
        break;
      }
    }
    
    
    flag == 1 ? cout << "YES" << endl : cout << "NO" << endl;
    
    return 0;
}
