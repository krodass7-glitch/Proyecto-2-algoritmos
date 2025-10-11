#include <iostream>
#include <cstdlib>
#include <string.h>
#include <algorithm>

using namespace std;


int main ()
{
    int opcion,rows1,columns1,rows2,columns2,contador;
    string cadena;

    do
    {
        cout<<"------------------------------------Menu------------------------------------\n\n";
        cout<<"                     Ingrese la opcion que deseas realizar                    \n";
        cout<<"1. Suma de Matrices\n";
        cout<<"2. Transpuesta de una Matriz\n";
        cout<<"3. Multiplicacion de Matrices de Matrices\n";
        cout<<"4. Contar palabras de una cadena\n";
        cout<<"5. Ordenar las letras de una cadena\n";
        cout<<"6. Verificar un polindromo\n";
        cout<<"7. Salir del programa\n";
        cin>>opcion;

        switch (opcion) {
        
        case 1: {

            cout<<"---------------Suma de Matriz---------------\n\n";
            cout<<"Ingrese el numero de filas de la primera Matriz :\n";
            cin>>rows1;
            cout<<"Ingrese el numero de columnas de la primera Matriz :\n";
            cin>>columns1;

            int matrix [rows1] [columns1];

            for (int i = 0; i < rows1; i++)
            {
                for (int j = 0; j < columns1; j++)
                {
                    cout<<"Ingrese los numeros de la primera Matriz :["<< i + 1<< "," << j + 1 << "]:";
                    cin>> matrix [i][j];
                }
                
            }
            
            for (int i = 0; i < rows1; i++)
            {
                for (int j = 0; j < columns1; j++)
                {
                    cout<< matrix [i][j]<<"\t";
                }
                
                cout<<"\n";
            }
            
            cout<<"Ingrese el numero de filas de la segunda Matriz :\n";
            cin>>rows2;
            cout<<"Ingrese el numero de columnas de la segunda Matriz :\n";
            cin>>columns2;

            if (rows1!=rows2||columns1!=columns2)
            {
                cout<<"Error: las matrices deben tener el mismo tamaño para sumarse\n";
                break;
            }
            

            int matrixx [rows2] [columns2];
            int sumatrix [rows1][columns1];

            for (int i = 0; i < rows2; i++)
            {
                for (int j = 0; j < columns2; j++)
                {
                    cout<<"Ingrese los numeros de la segunda Matriz:["<< i + 1<< "," << j + 1 << "]:";
                    cin>> matrixx [i][j];
                }
                
            }
            
            for (int i = 0; i < rows2; i++)
            {
                for (int j = 0; j < columns2; j++)
                {
                    sumatrix [i][j] = matrix [i][j] + matrixx [i][j];
                }
                
            }
            
            cout<<"La suma de las dos matrices son: \n\n";

            for (int i = 0; i < rows1; i++)
            {
                for (int j = 0; j < columns1; j++)
                {
                    cout<<matrix[i][j]<<"\t";
                }
                
                cout<<"+\t";

                for (int j = 0; j < columns2; j++)
                {
                    cout<<matrixx[i][j]<<"\t";
                }
                
                cout<<"=\t";

                for (int j = 0; j < columns1; j++)
                {
                    cout<<sumatrix[i][j]<<"\t";
                }
                
                cout<<"\n";
            }
            
    
            break;

        }

        case 2: {

            cout<<"---------------Transpuesta de una Matriz---------------\n\n";
            cout<<"Ingrese el numero de filas de la Matriz :\n";
            cin>>rows1;
            cout<<"Ingrese el numero de columnas de la Matriz :\n";
            cin>>columns1;

            int matrix [rows1] [columns1];

            for (int i = 0; i < rows1; i++) 
            {
                for (int j = 0; j < columns1; j++) 
                {
                    cout<<"Ingrese los datos de la matriz ["<<i+1<<","<<j+1<<"]: ";
                    cin>>matrix[i][j];
                }
            }

            cout << "La transpuesta es:\n";
            for (int j = 0; j < columns1; j++)
            {
                for (int i = 0; i < rows1; i++)
                {
                    cout << matrix[i][j] << "\t";
                }
                cout << "\n";
            }
            
            break;    
        }
        case 3: {

            cout<<"---------------Multiplicacion de dos Matrices---------------\n\n";
            cout<<"Ingrese el numero de filas de la primera matriz:\n";
            cin>>rows1;
            cout<<"Ingrese el numero columnas de la primera matriz:\n";
            cin>>columns1;

            int matrix [rows1] [columns1];

            
            for (int i = 0; i < rows1; i++) 
            {
                for (int j = 0; j < columns1; j++) 
                {
                    cout<<"Ingrese los numeros de la primera Matriz ["<<i+1<<","<<j+1<<"]: ";
                    cin>>matrix[i][j];
                }
            }

            for (int i = 0; i < rows1; i++)

            {
                for (int j = 0; j < columns1; j++)
                {
                    cout<< matrix [i][j]<<"\t";
                }
                
                cout<<"\n";
            }

            cout<<"Ingrese el numero filas de la segunda matriz:\n";
            cin>>rows2;
            cout<<"Ingrese el numero columnas de la segunda matriz:\n";
            cin>>columns2;

            int matrixx [rows2] [columns2];
            int multimatrix [rows1][columns1];

            if (columns1 != rows2) {
                cout<<"Error: No se pueden multiplicar esas matrices.\n";
                break;
            }

            for (int i = 0; i < rows2; i++) {
                for (int j = 0; j < columns2; j++) {
                    cout<<"Ingrese los numeros de la segunda Matriz["<<i+1<<","<<j+1<<"]: ";
                    cin>>matrixx[i][j];
                }
            }

            for (int i = 0; i < rows2; i++)

            {
                for (int j = 0; j < columns2; j++)
                {
                    cout<< matrixx [i][j]<<"\t";
                }
                
                cout<<"\n";
            }


            for (int i = 0; i < rows1; i++) {
                for (int j = 0; j < columns2; j++) {
                    multimatrix[i][j] = 0;
                    for (int k = 0; k < columns1; k++) {
                        multimatrix[i][j] += matrix[i][k] * matrixx[k][j];
                    }
                }
            }

            cout<<"La multiplicacion de las dos matrices son es:\n";

            for (int i = 0; i < rows1; i++)

            {
                for (int j = 0; j < columns1; j++)
                {
                    cout<< matrix [i][j]<<"\t";
                }
                
                cout<<"\n";
            }
            
            for (int i = 0; i < rows1; i++) {
                for (int j = 0; j < columns2; j++) {
                    cout<<multimatrix[i][j]<<"\t";
                }
                cout<<"\n";
            }
            
            break;

        }    
        
        case 4: {
            
            cout<<"---------------Contar palabras de una cadena---------------\n\n";
            cout<<"Ingrese una cadena: ";
            cin.ignore();
            getline(cin, cadena);

            contador = 1;

            for (int i = 0; i < cadena.length(); i++) {
                if (cadena[i] == ' ') {
                    contador++;
                }
            }

            cout<<"La cadena tiene "<<contador<<" palabras.\n";

            break;

        }
        
        case 5: {

            cout<<"---------------Ordenar las letras de una cadena---------------\n\n";
            cout<<"Ingrese una cadena: ";
            cin.ignore();
            getline(cin, cadena);

            sort(cadena.begin(), cadena.end());
            cout<<"Cadena ordenada: "<<cadena<<"\n";
            
            break;   

        }

        case 6:{

            cout<<"---------------Verificar un polindromo---------------\n\n";
            cout<<"Ingrese una cadena: ";
            cin.ignore();
            getline(cin, cadena);

            int inicio = 0;
            int fin = cadena.length() - 1;
            bool esPalindromo = true;

            while (inicio < fin) {
                if (cadena[inicio] != cadena[fin]) {
                    esPalindromo = false;
                    break;
                }
                inicio++;
                fin--;
            }

            if (esPalindromo)
                cout<<"La cadena es un palindromo.\n";
            else
                cout<<"La cadena no es un palindromo.\n";
        
            break;
           
        }    
         
        case 7: {

        cout<<"Saliendo del programa\n";
        system ("cls");
        return 0;

        }

        default:

            cout<<"La opcion ingresada es incorrecta.\n";
        }    
        
    } while (opcion!=7);

    return 0;
}