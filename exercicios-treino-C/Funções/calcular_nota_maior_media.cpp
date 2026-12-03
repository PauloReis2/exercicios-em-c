//esse exercicio vai ler as notas de três alunos, dizer se foi aprovado, a maior, a media das notas 
#include<stdio.h>

void entrada(float a);
float maior_med(float a[], int tam);
void media_calc(float a);

int main(){
	float notas[3];
	float mid = 0.0f;
	float resultado;
	for(int i = 0; i < 3; i++){
		printf("Digite a nota %d: \n", i + 1);
		scanf("%f", &notas[i]);
		entrada(notas[i]);
		mid += (notas[i]);
		resultado = maior_med(notas, 3);
	}

	media_calc(mid);
	printf("%.2f", resultado);
}

/*essa primeira função vai dizer se o aluno foi aprovado, reprovado ou ficou de recuperação*/

void entrada(float a){
	if(a >= 25){
		printf("APROVADO\n");
	}else if(a < 25 && a >= 13){
		printf("RECUPERACAO\n");
	}else if(a < 13){
		printf("REPROVADO\n");
	}
}

float maior_med(float a[], int tam){
	float maior = a[0];

/*precisei fazer uma estrutura de repetição aqui dentro da função, o maior estava esquecendo o valor anterior e atribuindo todos os valores como maior*/	
	for(int i = 0; i < tam; i++){
		if(maior < a[i]){
			maior = a[i];
		}
	}
	return maior;
}

/*aqui seria um aviso para o professor e os três alunos, se a media for menor que 27, significa que as notas dos tres foram muito baixas*/
void media_calc(float a){
	float media;
	
	media = a / 3.0f;
	if(media <= 27.0f){
		printf("Precisamos melhorar essa media imediatamente\n");
	}else if(media > 27.0f && media <= 35.0f){
		printf("A media esta mediana, precisa melhorar\n");
	}else if(media >= 36.0f){
		printf("Media boa, mas pode melhorar\n");
	}
}
