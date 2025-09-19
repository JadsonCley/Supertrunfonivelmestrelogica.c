#include <stdio.h>

int main()  {


    char nome[50] = "Goias", cidade[50] = "goiania";
    char nome2[50] = "tocantins", cidade2[50] = "araguaina";
    int codigo, populacao, turisticos;
    int codigo2, populacao2, turisticos2;
    int soma_total_carta1, soma_total_carta2;  
    float quilometros, pib, densidade_populacional, pib_per_capita;
    float quilometros2, pib2, densidade_populacional2, pib_per_capita2;
    

    printf("\n******CARTA1******\n");

    printf("nome do estado: ");
    scanf(" %s", nome);

    printf("codigo da cidade: ");
    scanf(" %d", &codigo);

    printf("nome da cidade: ");
    scanf(" %s", cidade);

    printf("numero de populacao: ");
    scanf("%d", &populacao); 

    printf("pontos turisticos: ");
    scanf("%d", &turisticos);

    printf("quantos (km²) sao: ");
    scanf("%f", &quilometros);

    printf("qual é o pib de goiania: ");
    scanf("%f", &pib);

    printf("\n******CARTA1******\n");

    printf("o nome do estado e: %s\n" ,nome);

    printf("o codigo da cidade é: %d\n" ,codigo);

    printf("o nome da cidade é: %s\n" ,cidade);

    printf("o numero de populacao é: %d\n" ,populacao);

    printf("o total de pontos turisticos são: %d\n" ,turisticos);

    printf("a quantidade de km é: %f\n" ,quilometros);

    printf("o pib de goiania é: %.2f\n" ,pib);

    densidade_populacional = populacao / quilometros;

    printf("o numero da populacao dividida por quilometros é: %f\n", densidade_populacional);

    pib_per_capita = pib / populacao;

    printf("o numero do pib dividido pela populacao é: %f\n", pib_per_capita);

    printf("\n******CARTA2******\n");

    printf("nome do estado: ");
    scanf(" %s", nome2);

    printf("codigo da cidade: ");
    scanf(" %d", &codigo2);

    printf("nome da cidade: ");
    scanf(" %s", cidade2);

    printf("numero de populacao: ");
    scanf("%d", &populacao2); 

    printf("pontos turisticos: ");
    scanf("%d", &turisticos2);

    printf("quantos (km²) sao: ");
    scanf("%f", &quilometros2);

    printf("qual é o pib de tocantins: ");
    scanf("%f", &pib2);

    printf("\n******CARTA2******\n");

    printf("o nome do estado e: %s\n" ,nome2);

    printf("o codigo da cidade é: %d\n" ,codigo2);

    printf("o nome da cidade é: %s\n" ,cidade2);

    printf("o numero de populacao é: %d\n" ,populacao2);

    printf("o total de pontos turisticos são: %d\n" ,turisticos2);

    printf("a quantidade de km é: %f\n" ,quilometros2);

    printf("o pib de goiania é: %.2f\n" ,pib2);

    densidade_populacional2 = populacao2 / quilometros2;

    printf("o numero da populacao dividida por quilometros é: %f\n", densidade_populacional2);

    pib_per_capita2 = pib2 / populacao2;

    printf("o numero do pib dividido pela populacao é: %f\n", pib_per_capita2);

    printf("\n----------------------------------***Resultado final Super poder CARTA1***------------------------------\n");

    soma_total_carta1 = populacao + quilometros + pib + pib_per_capita + densidade_populacional;

    printf("\nsoma total dos dados da CARTA1: %d\n", soma_total_carta1);

    printf("\n----------------------------------***Resultado final Super poder CARTA2***-------------------------------\n");


    soma_total_carta2 = populacao2 + quilometros2 + pib2 + pib_per_capita2 + densidade_populacional2;

    printf("\nsoma total dos dados da CARTA2: %d\n", soma_total_carta2);


    printf("\n----------------------------------***Comparação Entre As Cartas***----------------------------------------:\n");

    printf("%d\n", soma_total_carta1 > soma_total_carta2);

    printf("%d\n", soma_total_carta1 < soma_total_carta2);

    printf("%d\n", soma_total_carta1 == soma_total_carta2);
    
    if(populacao > populacao2){
        printf("populacão1: venceu\n");
    } else{
        printf("população2: venceu\n");
    }

    int escolha;
    printf("\nEscolha o atributo para comparar:\n");
    printf("1 - População\n");
    printf("2 - Pontos Turísticos\n");
    printf("3 - Área (km²)\n");
    printf("4 - PIB\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per capita\n");
    printf("Digite o número da opção: ");
    scanf("%d", &escolha);

    printf("\nComparando %s (CARTA1) vs %s (CARTA2)\n", nome, nome2);

    switch (escolha) {
        case 1:
            printf("Atributo: População\n");
            printf("%s: %d\n", nome, populacao);
            printf("%s: %d\n", nome2, populacao2);
            if (populacao > populacao2)
                printf("Resultado: %s venceu!\n", nome);
            else if (populacao2 > populacao)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        case 2:
            printf("Atributo: Pontos Turísticos\n");
            printf("%s: %d\n", nome, turisticos);
            printf("%s: %d\n", nome2, turisticos2);
            if (turisticos > turisticos2)
                printf("Resultado: %s venceu!\n", nome);
            else if (turisticos2 > turisticos)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        case 3:
            printf("Atributo: Área (km²)\n");
            printf("%s: %.2f km²\n", nome, quilometros);
            printf("%s: %.2f km²\n", nome2, quilometros2);
            if (quilometros > quilometros2)
                printf("Resultado: %s venceu!\n", nome);
            else if (quilometros2 > quilometros)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        case 4:
            printf("Atributo: PIB\n");
            printf("%s: %.2f\n", nome, pib);
            printf("%s: %.2f\n", nome2, pib2);
            if (pib > pib2)
                printf("Resultado: %s venceu!\n", nome);
            else if (pib2 > pib)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        case 5:
            printf("Atributo: Densidade Populacional\n");
            printf("%s: %.2f\n", nome, densidade_populacional);
            printf("%s: %.2f\n", nome2, densidade_populacional2);
            if (densidade_populacional > densidade_populacional2)
                printf("Resultado: %s venceu!\n", nome);
            else if (densidade_populacional2 > densidade_populacional)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        case 6:
            printf("Atributo: PIB per capita\n");
            printf("%s: %.2f\n", nome, pib_per_capita);
            printf("%s: %.2f\n", nome2, pib_per_capita2);
            if (pib_per_capita > pib_per_capita2)
                printf("Resultado: %s venceu!\n", nome);
            else if (pib_per_capita2 > pib_per_capita)
                printf("Resultado: %s venceu!\n", nome2);
            else
                printf("Resultado: Empate!\n");
            break;

        default:
            printf("Opção inválida!\n");
            break;
    }

    int atributo1, atributo2;
 float valor1_carta1 = 0, valor1_carta2 = 0;
 float valor2_carta1 = 0, valor2_carta2 = 0;


 printf("\nEscolha o primeiro atributo para comparar:\n");
 printf("1 - População\n");
 printf("2 - Pontos Turísticos\n");
 printf("3 - Área (km²)\n");
 printf("4 - PIB\n");
 printf("5 - Densidade Populacional\n");
 printf("6 - PIB per capita\n");
 printf("Digite o número da opção: ");
 scanf("%d", &atributo1);

 // Menu para o segundo atributo (sem repetir o primeiro)
 do {
    printf("\nEscolha o segundo atributo (diferente do primeiro):\n");

    for (int i = 1; i <= 6; i++) {
        if (i != atributo1) {
            switch(i) {
                case 1: printf("1 - População\n"); break;
                case 2: printf("2 - Pontos Turísticos\n"); break;
                case 3: printf("3 - Área (km²)\n"); break;
                case 4: printf("4 - PIB\n"); break;
                case 5: printf("5 - Densidade Populacional\n"); break;
                case 6: printf("6 - PIB per capita\n"); break;
            }
        }
    }

    printf("Digite o número da opção: ");
    scanf("%d", &atributo2);

    if (atributo1 == atributo2) {
        printf("Erro: Atributo já escolhido. Escolha outro.\n");
    }

 } while (atributo1 == atributo2);

 // Atribui valores com base nos atributos escolhidos
 switch (atributo1) {
    case 1: valor1_carta1 = populacao; valor1_carta2 = populacao2; break;
    case 2: valor1_carta1 = turisticos; valor1_carta2 = turisticos2; break;
    case 3: valor1_carta1 = quilometros; valor1_carta2 = quilometros2; break;
    case 4: valor1_carta1 = pib; valor1_carta2 = pib2; break;
    case 5: valor1_carta1 = densidade_populacional; valor1_carta2 = densidade_populacional2; break;
    case 6: valor1_carta1 = pib_per_capita; valor1_carta2 = pib_per_capita2; break;
 }

 switch (atributo2) {
    case 1: valor2_carta1 = populacao; valor2_carta2 = populacao2; break;
    case 2: valor2_carta1 = turisticos; valor2_carta2 = turisticos2; break;
    case 3: valor2_carta1 = quilometros; valor2_carta2 = quilometros2; break;
    case 4: valor2_carta1 = pib; valor2_carta2 = pib2; break;
    case 5: valor2_carta1 = densidade_populacional; valor2_carta2 = densidade_populacional2; break;
    case 6: valor2_carta1 = pib_per_capita; valor2_carta2 = pib_per_capita2; break;
}

 // Exibição dos atributos escolhidos
 char *atributos_nomes[] = {
    "Inválido",
    "População",
    "Pontos Turísticos",
    "Área (km²)",
    "PIB",
    "Densidade Populacional",
    "PIB per capita"
 };

 printf("\n================ COMPARAÇÃO FINAL =====================\n");
 printf("Cartas: %s VS %s\n", nome, nome2);
 printf("Atributos escolhidos: %s e %s\n", atributos_nomes[atributo1], atributos_nomes[atributo2]);

 printf("\n%-25s | %-10s | %-10s\n", "Atributo", nome, nome2);
 printf("----------------------------------------------\n");
 printf("%-25s | %-10.2f | %-10.2f\n", atributos_nomes[atributo1], valor1_carta1, valor1_carta2);
 printf("%-25s | %-10.2f | %-10.2f\n", atributos_nomes[atributo2], valor2_carta1, valor2_carta2);

 // Verificação do vencedor
 int pontos_carta1 = 0, pontos_carta2 = 0;

 // Atributo 1
 if (atributo1 == 5) { // Densidade populacional: menor vence
    if (valor1_carta1 < valor1_carta2) pontos_carta1++;
    else if (valor1_carta2 < valor1_carta1) pontos_carta2++;
 } else {
    if (valor1_carta1 > valor1_carta2) pontos_carta1++;
    else if (valor1_carta2 > valor1_carta1) pontos_carta2++;
 }

 // Atributo 2
 if (atributo2 == 5) {
    if (valor2_carta1 < valor2_carta2) pontos_carta1++;
    else if (valor2_carta2 < valor2_carta1) pontos_carta2++;
 } else {
    if (valor2_carta1 > valor2_carta2) pontos_carta1++;
    else if (valor2_carta2 > valor2_carta1) pontos_carta2++;
 }

 // Soma total dos dois atributos
 float soma_carta1 = valor1_carta1 + valor2_carta1;
 float soma_carta2 = valor1_carta2 + valor2_carta2;

 printf("\nSOMA DOS ATRIBUTOS:\n");
 printf("%s: %.2f\n", nome, soma_carta1);
 printf("%s: %.2f\n", nome2, soma_carta2);

 // Resultado final
 printf("\n================ RESULTADO DA RODADA =================\n");

 if (soma_carta1 > soma_carta2) {
    printf("Resultado Final: %s venceu a rodada!\n", nome);
 } else if (soma_carta2 > soma_carta1) {
    printf("Resultado Final: %s venceu a rodada!\n", nome2);
 } else {
    printf("Resultado Final: Empate!\n");
 }

}

     













































































































  
