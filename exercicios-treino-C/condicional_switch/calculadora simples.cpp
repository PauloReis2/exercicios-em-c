//Pretendo fazer uma calculadora simples usando condicionais
#include<stdio.h>
//Vou fazer algumas funções para deixar o main bem limpo
float soma(float a, float b);
float sub(float a, float b);
float mult(float a, float b);
float div(float a, float b);

int main(){
	
	float num1, num2, resultado = 0;
	char op = ' ';
	
	//decidi usar do..while e switch pra ficar bem organizado
	do{
	
		printf("Digite o primeiro numero da operacao:\n");
		scanf(" %f", &num1);
	
		printf("Digite o operador da operacao:\n");
		scanf(" %c", &op);
	
		printf("Digite o segundo numero da operacao:\n");
		scanf(" %f", &num2);
		getchar();
	
		switch(op){
			case '+':
				resultado = soma(num1, num2);
				printf("O resultado da soma: %.1f\n", resultado);
				break;
			case '-':
			 	resultado = sub(num1, num2);
				printf("O resultado da subtracao: %.1f\n", resultado);
				break;
			case '*':
				resultado = mult(num1, num2);
				printf("O resultado da multiplicacao: %.2f\n", resultado);
				break;
			case '/':
				if (num2 == 0){
					printf("Divisao nao pode ser feita\n");
				}else{
					resultado = div(num1, num2);
					printf("O resultado da divisao: %.2f\n", resultado);
				}
				break;
			default:
		        if (op != '+' ||
					op != '-' ||
					op != '*' ||
					op != '/' ){
						printf("OPERADOR ERRADO\n");
					} 
				break; 	
		}
	}while(op != '+' && op != '-' && op != '*' && op != '/'); 
	
	return 0;
}
float soma(float a, float b){
	return a + b;
}
float sub(float a, float b){
	return a - b;
}
float mult(float a, float b){
	return a * b;
}
float div(float a, float b){
	return a / b;
}
//um codigo bem tranquilo, só apanhei um pouco porque estava colocando o op como inteiro ao invés de caractere, enfim... aprendizado!!
