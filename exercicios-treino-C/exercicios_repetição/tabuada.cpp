//nesse exercicio vou fazer uma tabuada utilizando a estrutura for 
#include<stdio.h>

int main(){
	int num = 0;
	int resultado = 0;
	int i;
	
	printf("Digite a tabuada desejada: \n");
	scanf("%d", &num);
	
	//deixei o i já valendo 1 para não começar a tabuada do zero
	for(i = 1; i <= 10; i++){
		resultado = num * i;
		printf("%d x %d = %d\n", num, i, resultado);
	}
	return 0;
}
//nesse tive que pensar um pouco, mas não foi tão dificil
