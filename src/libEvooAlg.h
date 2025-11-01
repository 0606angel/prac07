#ifndef LIBEVOOALG_H_INCLUDED
#define LIBEVOOALG_H_INCLUDED
#include <cstdlib>

   extern int ARRAY_SIZE ;
    const int ZEROS = 0;
    const int ONES = 1;
 namespace EASpace{



int ReturnRandom();
void initialize_array(int *int_arr1, int *int_arr2, int int_size);
void mutation(int *arr, int int_size);
void recombination(int  *int_arr1, int *int_arr2, int index, int int_size);
void display(int *int_arr1, int *int_arr2, int int_size);

}



#endif // LIBEVOOALG_H_INCLUDED
