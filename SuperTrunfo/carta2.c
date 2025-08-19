#include <stdio.h>

int main(){
	char estado[50] = "Pernambuco";
	char codigo = '2';
	char cidade[50] = "Igarassu";
	float populacao = 115.196;
	float area = 306.879;
	float pib = 29003.48;
	int pontostur = 11;

	printf("Estado: %s\n", estado);
	printf("Codigo: %c\n", codigo);
	printf("Cidade: %s\n", cidade);
	printf("Populacao: %.3f\n", populacao);
	printf("Area: %.3f\n", area);
	printf("PIB: %.2f\n", pib);
	printf("Quantiadade de Ponto Turisticos: %d\n", pontostur);
	return 0;

}