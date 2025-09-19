//#include <stdio.h>
//int main(){
//	int entrada = 0; int numEntradas = 0; int aux = 0;
//	float media = 0.0; float total = 0.0;
//	int maior = 0; int menor = 999999999;
//	do{
//		scanf("%d", &entrada);		
//		if(entrada < 1 && entrada != 0){
//			printf("Valor invalido! Tente novamente!\n");
//		} else{
//			if(entrada != 0){
//				numEntradas ++;
//				total += entrada;	
//				aux = entrada;										
//				if(aux > maior){
//					maior = entrada;											
//				} 
//				 if(aux < menor){
//					menor = entrada;
//				}
//			}		
//		}		
//	}while(entrada != 0);
	
//	media = total / numEntradas;
//	
//	printf("Maior = "); printf("%d\n", maior);
//	printf("Menor = "); printf("%d\n", menor);
//	printf("Media = "); printf("%.2f", media);
//}

#include<stdio.h>
#include <ctype.h>
int main(){
	char entrada; int a = 0; int e = 0; int i = 0; int o = 0; int u = 0; int total = 0;
	do{
		scanf("%c", &entrada);
		total++;
		char lower = tolower(entrada);
		switch(lower){
				case 'a' : {
				a++;
				
				break;
			}
			case 'e' : {
				e++;
				
				break;
			}
			case 'i':{
				i++;
				
				break;
			}
			case 'o' :{
				o++;
				
				break;
			}
			case 'u':{
				u++;
				
				break;
			}
		}						
	} while(entrada != 'x');
	printf("a: %d, e: %d, i: %d, o: %d, u: %d, total de letras: %d", a,e,i,o,u, total); 

}
