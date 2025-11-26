#include <stdio.h> //soy una libreria
/*
Programa que pide 3 variables y las muestra por pantalla
*/


int main(){
	// variable locales
	int stock = 45; //entero
	float precio = 22.5; // decimales
	char categoria = 'P';
	
	printf("---SISTEMA DE BODEGA---\n");
	printf("Precio del producto = $%.2f\n",precio);
	printf("Stock = %d\n",stock);
	printf("Categoria = %c\n", categoria);

	return 0;
}



