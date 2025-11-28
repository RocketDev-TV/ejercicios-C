#include <stdio.h> //soy una libreria
/*
Operadores
*/

int main(){
    //declaramos varibales
    int a = 10, b = 5;
    int suma = 0, resta = 0, multi = 0, div = 0, modulo = 0;

    //operaciones
    suma = a + b; //15
    resta = a - b; //5
    multi = a * b; //50
    div = a / b; //2
    modulo = a % b; //0

    //mostramos resultados
    printf("Suma: %d \n", suma);
    printf("Resta: %d \n", resta);
    printf("Multiplicacion: %d \n", multi);
    printf("Division: %d \n", div);
    printf("Modulo: %d \n", modulo);

	return 0;
}



