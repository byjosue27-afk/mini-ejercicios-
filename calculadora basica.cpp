#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <windows.h>


main(){
	
	
	int opcion;
	float num1, num2, resultado;
	char c ='S';
	
	
	printf("Bienevenidos a la calculadora basica\n");
	
	
	do{
		
		printf(" Ingrese el primer numero\n");
		scanf("%f",&num1);
			printf("Ingrese el segundo numero\n");
					scanf("%f",&num2);
					
		
printf(" Ingrese una opcion\n");
printf(" 1) Suma\n");
	printf(" 2) Resta\n");
	printf(" 3) Multiplicacion\n");
	printf(" 4) Division\n");
	printf(" 5) Salir\n");
	
	scanf("%d",&opcion);
	
	switch(opcion){
		
		
		case 1:{
		
		resultado=num1+num2;
printf("%.2f\n", resultado);	
		
		
			break;
		}
		
		case 2:{
			
		resultado=num1-num2;
printf("%.2f\n", resultado);	
		
			
			
			break;
		}
		
		case 3:{
			
			
			
			
		resultado=num1*num2;
printf("%.2f\n", resultado);	
		
			break;
		}
		
		case 4:{
			
			
			if(num2 ==0){
				
				printf("Error\n");
				
				
			}
			
			else{
					resultado=num1/num2;
printf("%.2f\n", resultado);	
		
				
			}
	
	
			break;
		}
		
		
		case 5:{
			
			return 0;
			break;
		}
			
			default:{
				
				printf("ERROR\n");
				break;
			}
		};
		
		
		
		
		
		
		
		




	

printf(" Si Deseas continuar presiona S\ si no quieres cualquier otra tecla ");
scanf(" %c", &c);
	

	
	
	
	system("cls");
		
}while(c=='S');
		
	
	
	
	
	
	
	
	
	
	
}