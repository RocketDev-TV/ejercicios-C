#include <stdio.h> //soy una libreria
/*
Variables y tipos de datos
*/

int PI = 3.14; // variable global

int main(){
	// variable locales
	int numero = 5; //entero
	float decimal = 8.4; // decimales
	char letra = 'A';
	
	printf("%d \n", numero);
	printf("%f \n", decimal);
	printf("%c \n", letra);
	
	printf("Numero = %d \nDecimal = %f \nLetra = %c \n",numero, decimal, letra);
	
	return 0;
}



