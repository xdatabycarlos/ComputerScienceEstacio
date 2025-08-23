#include <stdio.h>

int main(){

    // ------------------- Carta 01 -------------------
  
    // Declara as variáveis usadas para a primeira cidade
    char nome1[20];
    char estado1[3]; // UF do Estado
    char codigo_carta1[5]; // UF + 2 digitos
    char nome_cidade1[20];
    int populacao1;
    float area1;
    float pib1;
    int pontos_turisticos1;

    // 01. Saudação e Introdução ao Jogo
    printf("Seja bem vindo ao Super Trunfo de Cidades!\n\n");

    printf("O objetivo desse jogo é comparar atributos de diferentes cidades.\n");

    printf("Você irá preencher dados como: população, area em KM², PIB e número de pontos turísticos.\n");

    printf("Para descobrir qual delas é a 'Trunfo', vencendo a rodada.\n\n");

    printf("Primeiro me diga, como você se chama?\n");
    scanf("%s", nome1);

    printf("\n%s, a partir de agora você irá digitar os dados da primeira cidade.\n\n", nome1);

    // 02. Início do preenchimento dos dados da primeira carta.

    // Solicita o estado da primeira cidade
    printf("\nEm qual estado fica a primeira cidade, %s? (Digite a UF do estado) \n", nome1);
    scanf("%s", estado1);

    printf("Certo, a primeira cidade fica no %s.\n\n", estado1);

    // Solicita a criação de um código para a primeira cidade
    printf("Agora crie um código de 4 digitos para a cidade.\n");

    printf("Certifique-se de obedecer ao formato: UF + Número de 1 a 4.\n");

    printf("Exemplo: CE01, onde CE é Ceará e 01 é o código escolhido\n\n");

    printf("Digite o código escolhido abaixo: \n");
    scanf("%s", codigo_carta1);
  
    // Solicita a população da primeira cidade
    printf("\nAgora, digite a população da primeira cidade: \n");
    scanf("%d", &populacao1);

    // Solicita a área da primeira cidade
    printf("\nDigite a área em km² da primeira cidade: \n");
    scanf("%f", &area1);
  
    // Solicita o PIB  da primeira cidade
    printf("\nDigite o PIB em R$ da primeira cidade: \n");
    scanf("%f", &pib1);

    // Solicita o número de pontos turísticos da primeira cidade
    printf("\nDigite a quantidade de pontos turísticos da primeira cidade: \n");
    scanf("%d", &pontos_turisticos1);

    // Para finalizar, solicita o nome da primeira cidade
    printf("\nAgora por último, digite o nome da primeira cidade: \n");
    scanf("%s", nome_cidade1);

    printf("%s, esses são os dados da primeira cidade: \n\n", nome1);

    // 03. Exibe os dados preenchidos
    printf("\n-- Dados da Primeira Cidade ---\n\n");

    printf("Nome da Cidade: %s\n", nome_cidade1);
    printf("Código: %s\n", codigo_carta1);
    printf("Estado: %s\n", estado1);
    printf("Área em KM²: %.2f\n", area1);
    printf("População: %d\n", populacao1);
    printf("PIB em R$ : %.2f\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos1);

    // ------------------- Carta 02 -------------------
    
    // Declara as variáveis usadas para a segunda cidade
    char estado2[3]; // UF do Estado
    char codigo_carta2[5]; // UF + 2 digitos
    char nome_cidade2[20];
    int populacao2;
    float area2;
    float pib2;
    int pontos_turisticos2;

    printf("\nMuito bem, %s! a partir de agora você irá digitar os dados da segunda cidade.\n\n", nome1);

    // 05. Solicita o preenchimento dos dados da segunda cidade

    // Solicita o estado da segunda carta
    printf("\nEm qual estado fica a segunda cidade, %s? (Digite a UF do estado) \n", nome1);
    scanf("%s", estado2);

    printf("Certo, a segunda cidade fica no %s.\n\n", estado2);
    
    // Solicita a criação de um código para a segunda carta
    printf("Agora crie um código de 4 digitos para a cidade.\n");

    printf("Certifique-se de obedecer ao formato: UF + Número de 1 a 4.\n");

    printf("Exemplo: CE01, onde CE é Ceará e 01 é o código escolhido\n\n");

    printf("Digite o código escolhido abaixo: \n");
    scanf("%s", codigo_carta2);
  
    // Solicita a população da segunda cidade
    printf("\nAgora, digite a população da segunda cidade: \n");
    scanf("%d", &populacao2);

    // Solicita a área da segunda cidade
    printf("\nDigite a área em km² da segunda cidade: \n");
    scanf("%f", &area2);
  
    // Solicita o PIB da segunda cidade
    printf("\nDigite o PIB em R$ da segunda cidade: \n");
    scanf("%f", &pib2);
  
    // Solicita o número de pontos turísticos da segunda cidade
    printf("\nDigite a quantidade de pontos turísticos da segunda cidade: \n");
    scanf("%d", &pontos_turisticos2);

    // Para finalizar, solicita o nome da segunda cidade
    printf("\nAgora por último, digite o nome da segunda cidade: \n\n");
    scanf("%s", nome_cidade2);

    printf("%s, esses são os dados da segunda cidade: \n\n", nome1);

    
    // 06. Exibe os dados preenchidos da segunda cidade
    printf("\n-- Dados da Segunda Cidade ---\n\n");

    printf("Nome da Cidade: %s\n", nome_cidade2);
    printf("Código: %s\n", codigo_carta2);
    printf("Estado: %s\n", estado2);
    printf("Área em KM²: %.2f\n", area2);
    printf("População: %d\n", populacao2);
    printf("PIB em R$ : %.2f\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos2);

    return 0;

    
}

