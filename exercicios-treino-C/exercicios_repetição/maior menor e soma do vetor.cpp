//nesse exeercicio vou ler dez numeros em um vetor e indicar o maior, menor e a soma entre os numeros
#include<stdio.h>

int main(){
	int vet[10];
	int maior = 0;
	int menor = 0;
	int soma = 0;
			
	for(int i = 0; i < 10; i++){
		printf("Digite os valores: \n");
		scanf(" %d", &vet[i]);
		
		maior = vet[0];
		menor = vet[0];
		
		if(maior < vet[i]){
			maior = vet[i];
		}
		if(menor > vet[i]){
			menor = vet[i];
		}
		
		soma += vet[i];
	}
	printf("Maior: %d", maior);
	printf("Menor: %d", menor);
	printf("Soma: %d", soma);
}
//esse foi mais complicado, tive alguns problemas na inicialização do menor, por isso atribui o primeiro valor do vetor ao maior e menor, vão ter com o que comparar
