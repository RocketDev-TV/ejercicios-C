#include<stdio.h> 

/*
if (condicional)
*/

int main(){
    //declaramos variable
    int calif1 = 6, calif2 = 2;
    int prom = 0;
    
    //operacion
    prom = calif1 + calif2;

    //condicional if
    if(prom >= 10){
        printf("Felicidades, eres un papu pro!\n"); 
    } else {
        printf("No eres un papu pro \n");
    }

    return 0;
}