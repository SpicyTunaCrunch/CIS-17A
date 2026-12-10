/*
    practicing fstream library
    Luis Roldan
*/

#include "fstream.h"
#include <iostream>
#include <fstream>
#include <string>   //ifstream ::  Reads information from a file 
                    //ofstream :: Writes information to a file 
                    //fstream :: can read and write to a file
int main()
{
    //creating a file stream object called inputFile
    //aka creating the connection that allows proogram to read file
    std::ifstream inputFile;

    //This tells the object inputFile to what file to open
    inputFile.open("students.txt");
    
    std::string f_name = "";
    int f_age;
    //creating a student object from each name
    while (inputFile >> f_name >> f_age)
    {
        Student Student(f_name, f_age);
    }

    inputFile.close();
}