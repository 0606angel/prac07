#include <iostream>
#include "libEvooAlg.h"

using namespace std;

int ARRAY_SIZE = 5;
namespace EASpace
{
     int ReturnRandom()
    {
       return  rand() % 2;
    }

    void initialize_array(int *int_arr1, int *int_arr2, int int_size)
    {
        for(int i = 0; i < int_size; i++){
            int_arr1[i] = ReturnRandom();
            int_arr2[i] = ReturnRandom();
        }
    }


//function to mutate an array
void mutation(int *arr, int int_size){

for(int i = 0; i< int_size; i++){


        arr[i] = (arr[i] == 0) ?  ONES : ZEROS;
}
}

//function to perform recombination
void recombination(int *int_arr1, int *int_arr2, int index, int int_size){
if(index >= int_size){
    cout << "index out of bounds" << endl;
    return;
}
int temp = 0;
 for(int i = 0; i <= index ; i++) {
        temp = int_arr1[i];
        int_arr1[i] = int_arr2[i];
        int_arr2[i] = temp;


}

cout << "recombination completed" << endl;

}

//function to display
void display(int *int_arr1, int *int_arr2, int int_size) {
    cout << "Array 1: ";
    for (int i = 0; i < int_size; i++) {
        cout << int_arr1[i] << " " ;
    }
    cout << endl;
    cout << "Array 2: ";
    for (int i = 0; i < int_size; i++) {
        cout << int_arr2[i] << " ";
    }
    cout << endl;
}
}
