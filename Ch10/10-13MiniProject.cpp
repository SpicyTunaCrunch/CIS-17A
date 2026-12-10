// This program illustrates the use of constructors
// and destructors in the allocation and deallocation of memory.
#include <iostream>
#include <string>
#include <memory>

using namespace std; 

class Squares
{
private:
    int length;    // How long is the sequence
    unique_ptr<int[]> sq;     // Dynamically allocated array, changed from      int* sq;
public:
    // Constructor allocates storage for sequence
    // of squares and creates the sequence
    Squares(int len)
    {
        length = len;
        sq = std::make_unique<int[]>(length); //changedc from     sq = new int[length];
        for (int k = 0; k < length; k++)
        {
            sq[k] = (k+1)*(k+1);
        }
        // Trace
        cout << "Construct an object of size " << length << endl;
    }
    // Print the sequence m jn
    void print()
    {
        for (int k = 0; k < length; k++)
            cout << sq[k] << "  ";
        cout << endl;
    }
    // removed deconstructor because smart pointers deallocate memory once out of scope
};

//***********************************************
// Outputs the sequence of squares in a         *
// Squares object                               *
//***********************************************
void outputSquares(Squares &sqPtr)
{
    cout << "The list of squares is: ";
    sqPtr.print();      //changed from      sqPtr->print();              
}        


int main()
{
    // Main allocates a Squares object
    std::unique_ptr<Squares> sqPtr = std::make_unique<Squares>(3);    //changed from 
                                                            //            Squares *sqPtr = new Squares(3);
    outputSquares(*sqPtr);  // changed from      outputSquares(sqPtr);


    return 0;
}