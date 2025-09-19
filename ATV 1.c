//#include<stdio.h>
//int main(){
//	char tipo_user;
//	int senha;
//	
//	scanf("%c", &tipo_user);
//	scanf("%d", &senha);
//	
//	if(tipo_user == 'A' || tipo_user == 'D'){
//		if(senha == 555){
//			printf("Acesso ADMIN");		
//		}else{
//			printf("Acesso NEGADO");
//			}			
//	} else if(tipo_user == 'U' && senha == 123){
//		printf("Acesso USER");
//	}else{
//		printf("Acesso NEGADO");
//	}	
//}

//#include <stdio.h>
//int main(){
//	float salario;
//	float reajuste;
//	float salarioFinal;
//	float valorReajuste;
	
//	scanf("%f", &salario);
//	scanf("%f", &reajuste);
	
//	valorReajuste = salario * (reajuste / 100);
//	salarioFinal = salario + valorReajuste;
//	printf("R$ " );
//	printf("%.2f", salarioFinal);
//}

#include<stdio.h>
int main()
{
	int dia;
	scanf("%d", &dia);
	switch(dia){
		case 1: {
			printf("Domingo");
			break;
		}
		case 2 : {
			printf("Segunda-feira");
			break;
		}	
		case 3 : {
			printf("Terca-feira");
			break;
		}		
		case 4:{
			printf("Quarta-feira");
			break;
		}
		case 5:{
			printf("Quinta-feira");
			break;
		}
		case 6: {
			printf("Sexta-feira");
			break;
		}
		case 7:{
			printf("Sabado");
			break;
		}
		default:
	}
}
