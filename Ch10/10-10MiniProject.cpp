/*
    10.10 Mini Programming Projsct
    Luis Roldan
*/
#include <iostream>
using namespace std;

//prototypes
double* addArrays(double*, double*, int);

int main (){
    //initiallizing arrays w/values
    const int ARRSIZE = 5;
    double arr1[ARRSIZE] { 10.5, 33.5, 87.9, 32.1, 63.89 },
           arr2[ARRSIZE] { 9.5, 26.5, 12.1, 67.9, 36.11 };
    
    //setting nullpointer
    double *numbers = nullptr;

    //calling function
    numbers = addArrays(arr1, arr2, ARRSIZE);

    //printing results
    for (int i = 0; i < ARRSIZE; i++){
        cout << *(numbers + i) << endl;
    }
 return 0;   
}

//defining f(x)s
double* addArrays(double* arr1, double* arr2, int SIZE){
        //creating a new double array, stored on heap and accessed through the ponter in stack
    double *sumof = new double[SIZE];
        //adding up [i] of each array, placing sum into new array and returning the poitner to the arrayd
    for (int i = 0; i < SIZE; i++)
    {
        *(sumof + i) = *(arr1 + i) + *(arr2 + i);
    }
    return sumof;
}