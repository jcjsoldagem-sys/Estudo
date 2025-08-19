#include <stdio.h>

int main(){
	char estado[50] = "Pernambuco";
	char codigo = '1';
	char cidade[50] = "Itamaraca";
	float populacao = 25.529;
	float area = 66.684;
	float pib = 299.20;
	int pontostur = 6;

	printf("Estado: %s\n", estado);
	printf("Codigo: %c\n", codigo);
	printf("Cidade: %s\n", cidade);
	printf("Populacao: %.3f\n", populacao);
	printf("Area: %.3f\n", area);
	printf("PIB: %.2f\n", pib);
	printf("Quantiadade de Ponto Turisticos: %d\n", pontostur);
	return 0;

}