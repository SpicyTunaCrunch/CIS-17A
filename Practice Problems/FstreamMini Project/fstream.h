//This is the fstream practice program specifications file

#ifndef FSTREAM_H
#define FSTREAM_H

#include <vector>
#include <string>

class Student
{
private:
    std::string m_name;
    int m_age;
public:
    Student();
    Student(std::string);
    void setName(std::string);
    std::string getName();
    void setAge(int);
    int getAge();
};
#endif