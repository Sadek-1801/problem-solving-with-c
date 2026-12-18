#include <bits/stdc++.h>

using namespace std;

class Student
{
public:
  int id;
  string name;
  char section;
  int total_marks;

  // Student(int id, string name, char section, int total_marks)
  // {
  //     this-> id = id;
  //     this->name = name;
  //     this->section = section;
  //     this->total_marks = total_marks;
  // }
};

int main()
{
  // Write your code here
  int n;
  cin >> n;

  for (int i = 0; i < n; i++)
  {
    Student student_one;
    cin >> student_one.id >> student_one.name >> student_one.section >> student_one.total_marks;

    Student student_two;
    cin >> student_two.id >> student_two.name >> student_two.section >> student_two.total_marks;

    Student student_three;
    cin >> student_three.id >> student_three.name >> student_three.section >> student_three.total_marks;

    Student best_student = student_one;

    if (student_two.total_marks > student_one.total_marks && student_two.total_marks >= student_three.total_marks)
    {
      best_student = student_two;
    }

    if (student_three.total_marks > student_one.total_marks && student_three.total_marks > student_two.total_marks)
    {
      best_student = student_three;
    }

    cout << best_student.id << " " << best_student.name << " " << best_student.section << " " << best_student.total_marks << endl;
  }

  return 0;
}
