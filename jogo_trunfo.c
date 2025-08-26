#include <stdio.h>

int main() {
    // Cartas do Super Trunfo
    char carta1[] = "Ribeirao das Neves (MG)";
    char carta2[] = "Niteroi (RJ)";
    
    // Atributos da Carta 1
    double populacao1 = 331000;
    double pib1 = 8.50;
    double area1 = 155.54;
    int pontos_turisticos1 = 7;
    double densidade1 = populacao1 / area1;
    double pib_per_capita1 = (pib1 * 1000000000) / populacao1;
    
    // Atributos da Carta 2
    double populacao2 = 515317;
    double pib2 = 25.30;
    double area2 = 133.92;
    int pontos_turisticos2 = 15;
    double densidade2 = populacao2 / area2;
    double pib_per_capita2 = (pib2 * 1000000000) / populacao2;
    
    int opcao;
    int atributo;
    
    printf("=== SUPER TRUNFO TECHNOVA ===\n\n");
    
    do {
        // Menu principal
        printf("\n--- MENU PRINCIPAL ---\n");
        printf("1. Ver cartas\n");
        printf("2. Comparar cartas\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                // Mostrar cartas
                printf("\n--- CARTA 1 ---\n");
                printf("Cidade: %s\n", carta1);
                printf("Populacao: %.0lf\n", populacao1);
                printf("PIB: %.2lf bilhoes\n", pib1);
                printf("Area: %.2lf km²\n", area1);
                printf("Pontos Turisticos: %d\n", pontos_turisticos1);
                printf("Densidade: %.2lf hab/km²\n", densidade1);
                printf("PIB per capita: %.2lf\n", pib_per_capita1);
                
                printf("\n--- CARTA 2 ---\n");
                printf("Cidade: %s\n", carta2);
                printf("Populacao: %.0lf\n", populacao2);
                printf("PIB: %.2lf bilhoes\n", pib2);
                printf("Area: %.2lf km²\n", area2);
                printf("Pontos Turisticos: %d\n", pontos_turisticos2);
                printf("Densidade: %.2lf hab/km²\n", densidade2);
                printf("PIB per capita: %.2lf\n", pib_per_capita2);
                break;
                
            case 2:
                // Menu de comparação
                printf("\n--- COMPARAR CARTAS ---\n");
                printf("1. Populacao\n");
                printf("2. PIB\n");
                printf("3. Area\n");
                printf("4. Pontos Turisticos\n");
                printf("5. Densidade\n");
                printf("6. PIB per capita\n");
                printf("7. Comparar por 2 atributos\n");
                printf("Escolha o atributo: ");
                scanf("%d", &atributo);
                
                switch(atributo) {
                    case 1:
                        // Comparação com if-else
                        if (populacao1 > populacao2) {
                            printf("\n%s vence em Populacao!\n", carta1);
                        } else if (populacao2 > populacao1) {
                            printf("\n%s vence em Populacao!\n", carta2);
                        } else {
                            printf("\nEmpate em Populacao!\n");
                        }
                        break;
                        
                    case 2:
                        if (pib1 > pib2) {
                            printf("\n%s vence em PIB!\n", carta1);
                        } else if (pib2 > pib1) {
                            printf("\n%s vence em PIB!\n", carta2);
                        } else {
                            printf("\nEmpate em PIB!\n");
                        }
                        break;
                        
                    case 3:
                        if (area1 > area2) {
                            printf("\n%s vence em Area!\n", carta1);
                        } else if (area2 > area1) {
                            printf("\n%s vence em Area!\n", carta2);
                        } else {
                            printf("\nEmpate em Area!\n");
                        }
                        break;
                        
                    case 4:
                        if (pontos_turisticos1 > pontos_turisticos2) {
                            printf("\n%s vence em Pontos Turisticos!\n", carta1);
                        } else if (pontos_turisticos2 > pontos_turisticos1) {
                            printf("\n%s vence em Pontos Turisticos!\n", carta2);
                        } else {
                            printf("\nEmpate em Pontos Turisticos!\n");
                        }
                        break;
                        
                    case 5:
                        if (densidade1 > densidade2) {
                            printf("\n%s vence em Densidade!\n", carta1);
                        } else if (densidade2 > densidade1) {
                            printf("\n%s vence em Densidade!\n", carta2);
                        } else {
                            printf("\nEmpate em Densidade!\n");
                        }
                        break;
                        
                    case 6:
                        if (pib_per_capita1 > pib_per_capita2) {
                            printf("\n%s vence em PIB per capita!\n", carta1);
                        } else if (pib_per_capita2 > pib_per_capita1) {
                            printf("\n%s vence em PIB per capita!\n", carta2);
                        } else {
                            printf("\nEmpate em PIB per capita!\n");
                        }
                        break;
                        
                    case 7:
                        // Comparação com 2 atributos usando operador ternário
                        printf("\n--- COMPARACAO COM 2 ATRIBUTOS ---\n");
                        printf("Comparando Densidade e PIB per capita...\n");
                        
                        // Operador ternário para determinar o vencedor
                        int vencedor = (densidade1 > densidade2 && pib_per_capita1 > pib_per_capita2) ? 1 :
                                      (densidade2 > densidade1 && pib_per_capita2 > pib_per_capita1) ? 2 : 0;
                        
                        if (vencedor == 1) {
                            printf("%s vence em ambos atributos!\n", carta1);
                        } else if (vencedor == 2) {
                            printf("%s vence em ambos atributos!\n", carta2);
                        } else {
                            printf("Nenhuma carta vence em ambos atributos! Empate tecnico!\n");
                        }
                        break;
                        
                    default:
                        printf("\nOpcao invalida!\n");
                }
                break;
                
            case 3:
                printf("\nObrigado por jogar Super Trunfo!\n");
                break;
                
            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }
        
    } while (opcao != 3);
    
    return 0;
}
