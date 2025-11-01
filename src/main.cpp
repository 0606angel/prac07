#include <iostream>
#include <cstdlib>
#include <ctime>
#include "libEvooAlg.h"



using namespace std;
using namespace EASpace;

int main()
{

    srand(time(0));

    cout << "enter array size: " << endl;
    cin >> ARRAY_SIZE;

    int *array_1 = new int[ARRAY_SIZE];
    int *array_2 = new int[ARRAY_SIZE];

    initialize_array( array_1,  array_2, ARRAY_SIZE);

    bool bl_continue = true;

    do{
        system("cls");

        cout << "Menu: " << endl;
        cout << "A. Perform Mutation" << endl;
        cout << "B. Perform Recombination" << endl;
        cout << "C. Display " << endl;
        cout << "X. Exit" << endl;
        cout << "Enter choice: " << endl;
        char ch_options = '\0';
        cin >> ch_options;

        switch(tolower(ch_options)){
    case 'a':
        {
            cout << "mutate Array 1 0r 2 " << endl;
            int option = 0;
            cin >> option;
            if(option == 1)
            {
                mutation(array_1, ARRAY_SIZE);
            }
            else
            {
                mutation(array_2, ARRAY_SIZE);
            }
            break;

        }

    case 'b':
        {

            cout << "Enter crossover index (0 to " << ARRAY_SIZE-1 << "): ";
            int index = 0;
            cin >> index;
            recombination(array_1, array_2, index, ARRAY_SIZE);

            break;
        }

    case 'c':
        {
            display(array_1,array_2, ARRAY_SIZE);
            break;
        }

    case 'x':
        {
            cout << "exit the program" << endl;
            system("pause");
            bl_continue = false;
            break;
        }
        }
system("pause");
    }while(bl_continue);

    //clean up dynamic memeory
    delete[] array_1;
    delete[] array_2;

    return 0;
}
