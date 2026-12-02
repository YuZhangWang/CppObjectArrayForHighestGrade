/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:37:23
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Student
{
private:
    int Number;
    float Grade;

public:
    Student()
        : Number(0)
        , Grade(0)
    {
    }

    Student(int A, float B)
    {
        Number = A;
        Grade = B;
    }

    Student(const Student& Right);

    Student& operator=(const Student& Right);

    ~Student() {};

    int GetNumber()
    {
        return Number;
    }

    float GetGrade()
    {
        return Grade;
    }

    void Set(int Num, float Grade);
};

Student::Student(const Student& Right)
{
    Number = Right.Number;
    Grade = Right.Grade;
}

Student& Student::operator=(const Student& Right)
{
    if (this == &Right)
    {
        return *this;
    }

    Number = Right.Number;
    Grade = Right.Grade;

    return *this;
}

void Student::Set(int Num, float Grade)
{
    Number = Num;
    Grade = Grade;
}

int ResourceMaximum(Student* Arr);

int main()
{
    int I, J;
    int A;
    float B;
    Student Arr[5];

    for (J = 0; J < 5; J++)
    {
        cout << "请输入第" << J + 1 << "个学生的学号与成绩:" << endl;
        cin >> A >> B;
        Arr[J].Set(A, B);
    }

    I = ResourceMaximum(Arr);
    cout << "成绩最高者学号为:" << Arr[I].GetNumber() << endl;
    return 0;
}

int ResourceMaximum(Student* Arr)
{
    int ResourceMaximum = 0;
    int I;
    for (I = 1; I < 5; I++)
    {
        if (Arr[I].GetGrade() > Arr[ResourceMaximum].GetGrade())
        {
            ResourceMaximum = I;
        }
    }
    return ResourceMaximum;
}
