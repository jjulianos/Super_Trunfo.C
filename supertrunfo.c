#include <stdio.h> 

int main(){
    char estado[15], codigo[3], cidade [20];
    int populacao, pontos_turisticos [100];
    float area, PIB;

    printf("Carta: \n");
    scanf("%s", codigo); 
    
    printf("Estado: \n");
    scanf("%s", estado);

    printf("Cidade: \n");
    scanf("%s", cidade);

    printf("Populacao: \n");
    scanf("%d", &populacao);

    printf("Area em km²: \n");
    scanf("%f", &area); 

    printf("PIB em R$ bilhões: \n");
    scanf("%f", &PIB);

    printf("Carta: %s - Estado: %s - Cidade: %s\n", codigo, estado, cidade);
    printf("Populacao: %d - Area: %.2f km² - PIB: R$ %.2f bilhões\n", populacao, area, PIB);    
    return 0;

    
}