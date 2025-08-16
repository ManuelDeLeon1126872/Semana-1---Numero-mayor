// Numero mayor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int numeros[5];
    int numeroMax = INT_MIN;

    
    cout << "Este programa determina el mayor entre 5 numeros. \n";


        for (int i = 0; i < 5; i++)
        {
            while (true)
            {
                cout << "Introduzca el numero " << i+1 << ": ";
                cin >> numeros[i];

                if (cin.fail())
                {
                    cout << "Entrada Incorrecta, intentelo otra vez. \n";
                    cin.clear();
                    cin.ignore(1000,'\n');
                    continue;

                }
                break;
            }



        }

        if (numeros[0] > numeroMax)
        {
            numeroMax = numeros[0];
        }

        for (int i = 1; i < 5; i++)
        {
            if (numeros[i] > numeroMax)
            {
                numeroMax = numeros[i];
            }
        }

        cout << "El numero mayor es: " << numeroMax;


}
    

    





