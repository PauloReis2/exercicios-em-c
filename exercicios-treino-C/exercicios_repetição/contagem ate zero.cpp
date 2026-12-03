//nesse exercicio vou ler o valor digitados pelo usuario ate chegar a zero
#include<stdio.h>

int main(){
	int valor = 0;
	int cont = 0;
	
	printf("Digite um valor: \n");
	scanf(" %d", &valor);
	
	//vou usar while, afinal não sei qual valor será digitado
	cont = valor;
	while(valor >= 0 && cont >= 0){
		cont--;
		printf(" %d", cont + 1);
	}
	return 0;
}
//bem tranquilo também, só tive um probleminha com o cont dentro do while, mas resolvi após pensar um pouco

