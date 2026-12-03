//Esse exercicio é bem simples,  ler a idade de uma pessoa e dizer se ela é ,menor de idade, adulta ou idosa 
#include<stdio.h>
//vou usar uma função void para deixar o main limpo
void calc_idade(int a);

int main(){
	int idade = 0;
	
	printf("Digite sua idade: \n");
	scanf(" %d", &idade);
	
	calc_idade(idade);
	
	return 0;
}

void calc_idade(int a){
	
	//aqui brinquei um pouco com  os ifs
	if(a < 18  && a > -1){
		printf("Menor de idade\n");
	}else if(a >= 18 && a < 60){
			printf("Adulto, maior de idade\n");
	}else if(a >= 60){
		printf("Idoso\n");
	}else if(a <= -1){
		printf("Jovem demais +_+\n");
	}
}

//Esse foi bem tranquilo, condicionais simples
	
