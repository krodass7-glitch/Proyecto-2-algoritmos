#include <iostream>
#include <cstdlib>

using namespace std;
int main ()
{
    int opcion,rows1,columns1,rows2,columns2;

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
            
            cout<<"---------------Suma de Matriz---------------\n\n";
            cout<<"Ingrese el numero de filas de la segunda Matriz :\n";
            cin>>rows2;
            cout<<"Ingrese el numero de columnas de la segunda Matriz :\n";
            cin>>columns2;

            if (rows1!=rows2||columns1!=columns2)
            {
                cout<<"X error las matrices deben tener el mismo tamaño para sumarse\n";
                break;
            }
            

            int matrixx [rows2] [columns2];
            int sumatrix [rows1][columns1];

            for (int i = 0; i < rows2; i++)
            {
                for (int j = 0; j < columns2; j++)
                {
                    cout<<"Ingrese los numeros de la primera Matriz son:["<< i + 1<< "," << j + 1 << "]:";
                    cin>> matrixx [i][j];
                }
                
            }
            
            for (int i = 0; i < rows1; i++)
            {
                for (int j = 0; j < columns1; j++)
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
            
    }
            break;

        case 2: {

            cout<<"---------------Transpuesta de una Matriz---------------\n\n";
            cout<<"Ingrese el numero de filas de la Matriz :\n";
            cin>>rows1;
            cout<<"Ingrese el numero de columnas de la Matriz :\n";
            cin>>columns1;
            
            break;    
          
        case 3: {
            
        }
            break;
        
        case 4: {
            
        }
            break;
        
        case 5: {
            
        }
            break;   

        
        case 6:{

        }
        
            break;
         
        case 7:

        cout<<"Saliendo del programa\n";
        system ("cls");
        return 0;

    }
        break;

    

        default:

            cout<<"La opcion ingresada es incorrecta.\n";
}    
        
    } while (opcion!=1||opcion!=2||opcion!=3||opcion!=4||opcion!=5||opcion!=6||opcion!=7||opcion!=8||opcion!=9);

    return 0;
}