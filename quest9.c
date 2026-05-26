#include <stdio.h>
#include <string.h>
void main()
{
	/*  [Joao],[9],[10],[9.5]
	    [henrik],[7],[8],[7.5] infelizmente essa questao está alem do meu nível*/
	int n;
	float npv,ntb,ntf;
	char nomedoaluno[100];
	printf("Você quer quantos alunos?");
	scanf("%d",&n);
	char matriz[n][4];
	for(int x = 0; x < n; x++) {
		printf("\nDigite o nome do Aluno (DIGITE SO O PRIMERO NOME):");
		scanf("%s",nomedoaluno);
	    strcpy(matriz[x], nomedoaluno);
	}
	for(int linha = 0; linha < n; linha++){
	    for(int coluna = 0; coluna < 4; coluna++){
	        printf("\n Digita a Nota das Provas de %s:",matriz[linha]);
	        scanf("%f",&npv);
	    }
	}
	
}