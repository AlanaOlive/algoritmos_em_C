//#include<stdio.h>
//int main(){
//	int n;
//	scanf("%d", &n);
//	int i;
//	for(i = 1; i <= n; i++){
//		if(i % 2 == 0){
//			printf("%d \n", i);
//		}
//	}
//}

//#include<stdio.h>
//int  main(){
//	int posicao, valorLido, i, maior = 0, aux = 0;
//	for(i = 0; i < 10;i++){
//		scanf("%d", &valorLido);
//		if(valorLido > maior && valorLido > aux){
//			aux = maior;
//			maior = valorLido;
//			posicao = i + 1;
//		}
//	}
//	
//	printf("%d\n", maior);
//	printf("%d\n", posicao);
//}

//#include<stdio.h>
//int main(){
//	int a, b, soma, i;
//	scanf("%d", &a);
//	scanf("%d", &b);
//	if(a < b){
//		for(i = a; i <= b; i++){
//			printf("%d ", i);
//			soma += i;
//		}
//	}else{
//		for(i = b; i <= a; i++){
//			printf("%d ", i);
//			soma+= i;
//		}
//	}
//	printf("\nSoma = ");
//	printf("%d", soma);
//}

#include<stdio.h>
int main(){
	int n,  a = 1, b = 0, aux, i;
	scanf("%d", &n);
	for(i = 0; i < n; i++){
		aux = a + b;
		a = b;
		b = aux;
		printf("%d\n", aux);
	}
}
