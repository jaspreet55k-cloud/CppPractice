#ifndef STUDENT_H
#define STUDENT_H
#include<iostream>
using namespace std;
class Student
{
public:
    Student();
    void display();
private:
    string name;
    int age;
};
#endif