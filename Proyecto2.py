import os

def main():
    while True:
        print("------------------------------------Menu------------------------------------\n")
        print("                     Ingrese la opcion que deseas realizar                    \n")
        print("1. Suma de Matrices")
        print("2. Transpuesta de una Matriz")
        print("3. Multiplicacion de Matrices")
        print("4. Contar palabras de una cadena")
        print("5. Ordenar las letras de una cadena")
        print("6. Verificar un palindromo")
        print("7. Salir del programa")

        try:
            opcion = int(input("Seleccione una opcion: "))
        except ValueError:
            print("Opcion invalida, debe ser un numero.")
            continue

        if opcion == 1:
            print("---------------Suma de Matriz---------------\n")
            rows1 = int(input("Ingrese el numero de filas de la primera Matriz: "))
            columns1 = int(input("Ingrese el numero de columnas de la primera Matriz: "))

            matrix = []
            for i in range(rows1):
                fila = []
                for j in range(columns1):
                    val = int(input(f"Ingrese los numeros de la primera Matriz [{i+1},{j+1}]: "))
                    fila.append(val)
                matrix.append(fila)

            for fila in matrix:
                print("\t".join(map(str, fila)))

            rows2 = int(input("Ingrese el numero de filas de la segunda Matriz: "))
            columns2 = int(input("Ingrese el numero de columnas de la segunda Matriz: "))

            if rows1 != rows2 or columns1 != columns2:
                print("Error: las matrices deben tener el mismo tamaño para sumarse\n")
                continue

            matrixx = []
            for i in range(rows2):
                fila = []
                for j in range(columns2):
                    val = int(input(f"Ingrese los numeros de la segunda Matriz [{i+1},{j+1}]: "))
                    fila.append(val)
                matrixx.append(fila)

            sumatrix = []
            for i in range(rows1):
                fila = []
                for j in range(columns1):
                    fila.append(matrix[i][j] + matrixx[i][j])
                sumatrix.append(fila)

            print("La suma de las dos matrices es:\n")
            for i in range(rows1):
                print("\t".join(map(str, matrix[i])), "+\t", "\t".join(map(str, matrixx[i])), "=\t", "\t".join(map(str, sumatrix[i])))

        elif opcion == 2:
            print("---------------Transpuesta de una Matriz---------------\n")
            rows = int(input("Ingrese el numero de filas de la Matriz: "))
            cols = int(input("Ingrese el numero de columnas de la Matriz: "))

            matrix = []
            for i in range(rows):
                fila = []
                for j in range(cols):
                    val = int(input(f"Ingrese los datos de la matriz [{i+1},{j+1}]: "))
                    fila.append(val)
                matrix.append(fila)

            print("La transpuesta es:\n")
            for j in range(cols):
                for i in range(rows):
                    print(matrix[i][j], end="\t")
                print()

        elif opcion == 3:
            print("---------------Multiplicacion de dos Matrices---------------\n")
            rows1 = int(input("Ingrese el numero de filas de la primera matriz: "))
            columns1 = int(input("Ingrese el numero de columnas de la primera matriz: "))

            matrix = []
            for i in range(rows1):
                fila = []
                for j in range(columns1):
                    val = int(input(f"Ingrese los numeros de la primera Matriz [{i+1},{j+1}]: "))
                    fila.append(val)
                matrix.append(fila)

            print("\nPrimera matriz:")
            for fila in matrix:
                print("\t".join(map(str, fila)))

            rows2 = int(input("Ingrese el numero de filas de la segunda matriz: "))
            columns2 = int(input("Ingrese el numero de columnas de la segunda matriz: "))

            if columns1 != rows2:
                print("Error: No se pueden multiplicar esas matrices.\n")
                continue

            matrixx = []
            for i in range(rows2):
                fila = []
                for j in range(columns2):
                    val = int(input(f"Ingrese los numeros de la segunda Matriz [{i+1},{j+1}]: "))
                    fila.append(val)
                matrixx.append(fila)

            print("\nSegunda matriz:")
            for fila in matrixx:
                print("\t".join(map(str, fila)))

            result = [[0]*columns2 for _ in range(rows1)]
            for i in range(rows1):
                for j in range(columns2):
                    for k in range(columns1):
                        result[i][j] += matrix[i][k] * matrixx[k][j]

            print("La multiplicacion de las dos matrices es:\n")
            for fila in result:
                print("\t".join(map(str, fila)))

        elif opcion == 4:
            print("---------------Contar palabras de una cadena---------------\n")
            cadena = input("Ingrese una cadena: ").strip()
            if len(cadena) == 0:
                print("Cadena vacía.")
            else:
                palabras = cadena.split()
                print(f"La cadena tiene {len(palabras)} palabras.\n")

        elif opcion == 5:
            print("---------------Ordenar las letras de una cadena---------------\n")
            cadena = input("Ingrese una cadena: ")
            cadena_ordenada = "".join(sorted(cadena))
            print(f"Cadena ordenada: {cadena_ordenada}\n")

        elif opcion == 6:
            print("---------------Verificar un palindromo---------------\n")
            cadena = input("Ingrese una cadena: ").replace(" ", "").lower()
            if cadena == cadena[::-1]:
                print("La cadena es un palindromo.\n")
            else:
                print("La cadena no es un palindromo.\n")

        elif opcion == 7:
            print("Saliendo del programa...")
            os.system("cls" if os.name == "nt" else "clear")
            break

        else:
            print("La opcion ingresada es incorrecta.\n")

if __name__ == "__main__":
    main()
