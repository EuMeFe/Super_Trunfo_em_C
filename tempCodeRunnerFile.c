#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese_Brazil");

    // Variaveis da Cidade 1
    char estado1[20], codigo1[20], cidade1[20];
    int turisticos1;
    signed long int populacao1;
    float area1, pib1;

    // Variaveis da Cidade 2
    char estado2[20], codigo2[20], cidade2[20];
    int turisticos2;
    signed long int populacao2;
    float area2, pib2;

    // ========== CARTA 1 ==========
    printf("\n--- DADOS DA CIDADE 1 ---\n");
    printf("Estado da cidade 1: ");
    scanf("%19s", estado1);
    printf("Codigo da cidade 1: ");
    scanf("%19s", codigo1);
    printf("Nome da cidade 1: ");
    scanf("%19s", cidade1);
    printf("Populacao da cidade 1: ");
    scanf("%ld", &populacao1);
    printf("Area da cidade 1 (km²): ");
    scanf("%f", &area1);
    printf("PIB da cidade 1: ");
    scanf("%f", &pib1);
    printf("Pontos turisticos da cidade 1: ");
    scanf("%d", &turisticos1);

    // Processamento da Cidade 1
    float densidade1 = (float)populacao1 / area1;
    float pib_per_capita1 = pib1 / populacao1;
    
    // Calculo do Super Poder 1
    float super_poder1 = populacao1 + area1 + pib1 + turisticos1 + 
                         pib_per_capita1 + (1.0f / densidade1);

    // Exibicao da Cidade 1
    printf("\n--- RESULTADOS DA CIDADE 1 ---\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("Populacao: %ld habitantes\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: R$ %.2f\n", pib1);
    printf("Pontos turisticos: %d\n", turisticos1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per capita: R$ %.2f\n", pib_per_capita1);
    printf("Super Poder: %.2f\n\n", super_poder1);

    // ========== CARTA 2 ==========
    printf("\n--- DADOS DA CIDADE 2 ---\n");
    printf("Estado da cidade 2: ");
    scanf("%19s", estado2);
    printf("Codigo da cidade 2: ");
    scanf("%19s", codigo2);
    printf("Nome da cidade 2: ");
    scanf("%19s", cidade2);
    printf("Populacao da cidade 2: ");
    scanf("%ld", &populacao2);
    printf("Area da cidade 2 (km²): ");
    scanf("%f", &area2);
    printf("PIB da cidade 2: ");
    scanf("%f", &pib2);
    printf("Pontos turisticos da cidade 2: ");
    scanf("%d", &turisticos2);

    // Processamento da Cidade 2
    float densidade2 = (float)populacao2 / area2;
    float pib_per_capita2 = pib2 / populacao2;
    
    // Calculo do Super Poder 2
    float super_poder2 = populacao2 + area2 + pib2 + turisticos2 + 
                         pib_per_capita2 + (1.0f / densidade2);

    // Exibicao da Cidade 2
    printf("\n--- RESULTADOS DA CIDADE 2 ---\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("Populacao: %ld habitantes\n", populacao2);
    printf("Area: %.2f km²\n", area2);
    printf("PIB: R$ %.2f\n", pib2);
    printf("Pontos turisticos: %d\n", turisticos2);
    printf("Densidade populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per capita: R$ %.2f\n", pib_per_capita2);
    printf("Super Poder: %.2f\n", super_poder2);

    // ========== COMPARACAO DAS CARTAS ==========
    printf("\n--- COMPARACAO DAS CARTAS ---\n");
    
    // Populacao (maior vence)
    printf("Populacao: %s\n", 
           populacao1 > populacao2 ? "Cidade 1 vence" : 
           populacao2 > populacao1 ? "Cidade 2 vence" : "Empate");
    
    // Area (maior vence)
    printf("Area: %s\n", 
           area1 > area2 ? "Cidade 1 vence" : 
           area2 > area1 ? "Cidade 2 vence" : "Empate");
    
    // PIB (maior vence)
    printf("PIB: %s\n", 
           pib1 > pib2 ? "Cidade 1 vence" : 
           pib2 > pib1 ? "Cidade 2 vence" : "Empate");
    
    // Pontos Turisticos (maior vence)
    printf("Pontos Turisticos: %s\n", 
           turisticos1 > turisticos2 ? "Cidade 1 vence" : 
           turisticos2 > turisticos1 ? "Cidade 2 vence" : "Empate");
    
    // Densidade Populacional (menor vence)
    printf("Densidade Populacional: %s\n", 
           densidade1 < densidade2 ? "Cidade 1 vence" : 
           densidade2 < densidade1 ? "Cidade 2 vence" : "Empate");
    
    // PIB per capita (maior vence)
    printf("PIB per capita: %s\n", 
           pib_per_capita1 > pib_per_capita2 ? "Cidade 1 vence" : 
           pib_per_capita2 > pib_per_capita1 ? "Cidade 2 vence" : "Empate");
    
    // Super Poder (maior vence)
    printf("Super Poder: %s\n", 
           super_poder1 > super_poder2 ? "Cidade 1 vence" : 
           super_poder2 > super_poder1 ? "Cidade 2 vence" : "Empate");

    return 0;
}