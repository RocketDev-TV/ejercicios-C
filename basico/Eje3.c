/*
pedir 2 numeros en consola.
5 operaciones basia (suma, resta, multiplicacion, division, modulo)
mostrar resultados
*/

#include <stdio.h>


int main(){
    //declaramos varibales
    int a = 0, b = 0;
    int suma = 0, resta = 0, multi = 0, div = 0, modulo = 0;

    //pedimos numeros
    printf("Ingrese el primer numero: ");
    scanf("%d", &a);
    printf("Ingrese el segundo numero: ");
    scanf("%d", &b);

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



