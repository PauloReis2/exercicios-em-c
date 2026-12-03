//nesse exercicio, a maquina vai ler repetidamente numeros inteiros até o usuario digitar zero e a soma dos numeros que o usuario digitar antes de digitar zero
#include<stdio.h>

int main(){
	int num = 0;
	int cont = 0;
	int resultado = 0;
	
	do{
		printf("Digite zero: \n");
		scanf(" %d", &num);
	    
	    if(num > 0){
	    	cont++;
	    	resultado += num;
		}
		if(num == 0){
		printf("Finalmente digitou zero\n");
		}else{
			printf("1, 2, 3, 4, 5, 6, 7, 8, 9, 10\n");
		}
	}while(num != 0);
	
	printf("A soma dos numeros digitados: %d\n", resultado);
	//decidi exibir também quantas vezes o usuario digitou algum numero que nao fosse zero
	printf("Quantos numeros digitou antes do zero: %d\n", cont);
	
	return 0;
}
//lembrando que ele só conta números positivos
