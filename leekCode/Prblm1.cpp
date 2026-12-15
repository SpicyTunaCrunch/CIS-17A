/* 
leekCode Daily Problem #1
December 12, 2026
::
You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.=
You can return the answer in any order.

-my leetCode answer is at the bottom
-this .cpp is a version of that probl;em that creates vectors w/randm amount of nums 1-6
-accepts target and looks for the 2 indices that add up to that target number
*/
                                                                    //-::- = corretcions 
#include <iostream> 
#include <vector> 
#include <cstdlib>
#include <ctime>

class Solution
{
private: 
    int SIZE;
    std::vector<int> list;
public:
    // dflt constructior, creating vector and setting randomenumbers
    Solution() : SIZE((rand() %  10) + 5), list(SIZE) 
    {
        for (int i(0); i < SIZE; i++){
            list[i] = (rand() % 10) + 1;
        }
    }
    //Sum fucntion, takes a vector references so its not passed as a copy && a target to know what number is we lookling for 
    std::vector<int> twoSum(int target)
    {   
      for (int i(0); i < SIZE; i++)
      {
        for (int j(i+1); j < SIZE; j++)
        {
            if (list[i] + list[j] == target)
            {   
                //returns the indices
                return {i, j};  //-::-  was->return list{i,j}     list is a member variable not a return type  
            }
        }
      }  
      return {};  //-::- didnt have anything before, this isi incase there isnt a pair found   
    }
    void prnt()
    {
        std::cout << "List's contents (";
        for (int i(0); i < SIZE; i++)   
        {
            std::cout << list[i];
            std::cout << (i < SIZE - 1 ? ", " : ")");    // -::- was if(i < SIZE - 1 ? ", " : ")"); 
        } 
        std::cout << std::endl;
    }
};

int main (){
    // -::- setting randome number seed
    srand(static_cast<unsigned int>(time(0)));
    Solution test1;
    test1.prnt();
    int target(0);
    do 
    {
        std::cout << "What number are you looking for 1-20" << std::endl;
        std::cin >> target;
    } 
    while (target < 1 || target > 20);
    //} while (target > 0 && target < 11);
    auto result = test1.twoSum(target);
        //-::- checking incase anwer is N/A
    if (result.empty())
    {
        std::cout << "no pair found" << std::endl;
    } else {
        std::cout << "Array indices : {"  << result[0] << ", " << result[1] << "}" << std::endl;
    }
    

    return 0;
}

/*
        leetCode submited answer
    class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        //run through the numbers
        for (int i(0); i < nums.size(); i++)
        {
            for (int j(i+1); j < nums.size(); j++)
            {
                if (nums[i] + nums[j] == target)
                {
                    return {i, j};
                }
            }
        }
        return {};
    }
};
*/