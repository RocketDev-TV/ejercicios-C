/*
Realiza un programa que tenga 3 precios de 3 tipos de tacos
el usuairo escribe el total de tacos, calcula la cuenta final  y
si la cuenta es mayor a 350, te dara un mensaje de "Eres un cliente VIP"
si no, te va a decir que no lo eres.
*/

#include <stdio.h>

int main(){
    //declaramos variables
    float tacoAsada = 35.0;
    float tacoSuadero = 30.5;
    float tacoPastor = 25.0;
    int totalAsada = 0, totalSuadero = 0, totalPastor = 0;
    float total = 0.0;

    //pedimos al usuario la cantidad de tacos
    printf("Ingrese el numero de tacos de Asada: ");
    scanf("%d", &totalAsada);
    printf("Ingrese el numero de tacos de Suadero: ");
    scanf("%d", &totalSuadero);
    printf("Ingrese el numero de tacos de Pastor: ");
    scanf("%d", &totalPastor);

    //calculamos el total
    total = (totalAsada * tacoAsada) + (totalSuadero * tacoSuadero) + (totalPastor * tacoPastor);

    //mostramos el total
    printf("El total a pagar es: %.2f \n", total);

    //verificamos si es cliente VIP
    if(total > 350){
        printf("Eres un cliente VIP\n");
    } else {
        printf("No eres un cliente VIP\n");
    }

    return 0;
}