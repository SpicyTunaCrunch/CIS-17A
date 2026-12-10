/*
    learning how to use the auto feature
    Luis Roldan
*/

#include <iostream>
#include <string>
#include <vector>


int main()
{
    auto age = 30;
    auto price = 19.99;
    auto name = "Luis";
    
    //is the same as 
    //int age = 30;
    //double price = 19.99;
    //std::string name = "Luis";
    
    //auto does not mean variable can change data types later

    //without auto
    // vector<int>::iterator it = number.begin();
    // with auto
    // aut0 it = number.begin();
    //both accomplish the samething 
    //auto needs an initial value, becasue compiler 
    //determines the data type when it is initialized
    
    //using auto with vectors
    std::vector<int> numbers = {10, 20, 30, 40, 50};
    
    //for range loop using auto 
    for (auto i : numbers)
    {
        std::cout << i << std::endl;
    }

    //traditional for loop
    for (auto i(0);i < 5; i ++)
    {
        std::cout << numbers[i] << " ";
    } 
    std:: cout << std::endl;
    return 0;
}