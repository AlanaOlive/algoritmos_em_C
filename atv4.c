//#include<stdio.h>
//int main(){
//	int num; char aux;
//	while(1){
//		do{
//			scanf("%d", &num);
//			if((num >= 100 || num <= -100) && (num !=  -101)){
//				printf("Valor invalido! Tente novamente!\n");			
//			}
//		}while((num >= 100 || num <= -101) && (num !=  -101));
//		
///		if(num != -101){
//			if(num == 0){
//				printf("NULL\n");
//			}else{
//					if(num < 0){
//						aux = 'n';
//					}else {
//						aux = "p";
//					}
//			
//					if(num % 2 == 0 ){
//						if(aux == 'n'){
//							printf("EVEN NEGATIVE\n");
//						}else{
//							printf("EVEN POSITIVE\n");
//						}
//					}else{
//						if(aux == 'n' ){
//							printf("ODD NEGATIVE\n");
//						}else{
//							printf("ODD POSITIVE\n");
///						}
///					}																		
//			}
//	
//		}else{
//			break;
//		}
//	}
//}




#include<stdio.h>
int main(){
	int num; 
	int res;
	while(1){
		do{
			scanf("%d", &num);
			if((num > 100 || num < 2) ){
				printf("Valor invalido! Tente novamente!\n");			
			}
		}while(num > 100 || num < 2);
		
		if(num != 0){
			int i = 1;
			do{
				if(num % i == 0){
					res++;					
				}
				i++;
			}
			
			if(res != 0){
				printf("Nao primo\n");
			}else{
				printf("Primo\n");
			}
							
		}else{
			break;
		}
	}
}
