#include <stdio.h> 

int main(){
	int id = 0; 
	float sueldo = 0; 
	char letra; 
	
	printf("Digita tu id =");
	scanf("%d", &id);
	
	printf("Digita tu sueldo neto=$");	
	scanf("%f", &sueldo);
	
	printf("Digita tu turno=");	
	scanf(" %c", &letra);
	
	printf("Hola usuario!\n");
	printf("Tu id = %d \nTu sueldo = $%.2f \nTu turno es = %c \n", id, sueldo, letra);
	
	return 0;
}
