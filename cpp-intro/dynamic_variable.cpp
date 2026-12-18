#include<bits/stdc++.h>
using namespace std;

class Student
{
public:
  string name;
  int roll;
  char section;
  int math_marks;

  Student(string name, int roll, char section, int math_marks)
  {
    this->name = name;
    this->roll = roll;
    this->section = section;
    this->math_marks = math_marks;

  }

};

int main()
{
  Student *obj = new Student("Sakib", 34, 'B', 94);
  Student karim = *obj;
  // Student sakib("sakib", 34, 'A', 94);
  cout << karim.name << " " << karim.roll << " " << karim.section << " " << karim.math_marks << endl;

  return 0;
}