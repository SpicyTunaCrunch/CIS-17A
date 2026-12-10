//This is the fstream practice program iomplementation file

#include "fstream.h"
#include <string>


//default constuctor 
Student::Student() : m_name("N/A") , m_age(-1) {}

//constructor reading in name from file
Student::Student( std::string name)
{   m_name = name;  }
void Student::setName(std::string name)
{   m_name = name;  }
std::string Student::getName()
{   return m_name;  }
void Student::setAge(int age)
{    m_age = age;    }
int Student::getAge()
{   return m_age;   }
