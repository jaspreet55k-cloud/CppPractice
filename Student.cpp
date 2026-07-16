#include"Student.h"
Student::Student()
{
    name = "John";
    age = 22;
}
void Student::display()
{
    cout<<"Name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
}