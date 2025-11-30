#include <iostream>
#include <stdio.h>

struct Aluno {
    char nome[50];
    float forca;
    float resistencia;
    float flexibilidade;
    float media;
};

int main() {

    char repetir;

    do {

        int qtd;

        printf("\n==================================");
        printf("\n     Bem vindo a EtecFIT");
        printf("\nQuantos alunos deseja cadastrar? ");
        scanf("%d", &qtd);
        printf("\n==================================");

        struct Aluno alunos[qtd];

        printf("\n\n========= CADASTRO DE ALUNOS =========\n");

        // Entrada dos dados
        for (int i = 0; i < qtd; i++) {

            printf("\nAluno %d:\n", i + 1);

            printf("Nome do aluno: ");
            scanf(" %[^\n]s", alunos[i].nome);  // lê nome com espaços

            printf("Nota de Forca: ");
            scanf("%f", &alunos[i].forca);

            printf("Nota de Resistencia: ");
            scanf("%f", &alunos[i].resistencia);

            printf("Nota de Flexibilidade: ");
            scanf("%f", &alunos[i].flexibilidade);

            alunos[i].media = (alunos[i].forca +
                               alunos[i].resistencia +
                               alunos[i].flexibilidade) / 3;
        }

        // Classificação geral
        int abaixo = 0, consideravel = 0, aptos = 0;

        for (int i = 0; i < qtd; i++) {
            if (alunos[i].media < 5)
                abaixo++;
            else if (alunos[i].media < 7)
                consideravel++;
            else
                aptos++;
        }

        printf("\n========= CLASSIFICACAO GERAL =========\n");
        printf("Abaixo de 5.0 (nao recomendados): %d\n", abaixo);
        printf("Entre 5.0 e 7.0 (resultado consideravel): %d\n", consideravel);
        printf("Acima de 7.0 (aptos): %d\n", aptos);

        // MENU
        int opcao;

        do {
            printf("\n=========== MENU ===========\n");
            printf("1 - Exibir todas as medias\n");
            printf("2 - Exibir alunos aptos (media >= 7)\n");
            printf("3 - Exibir resultado consideravel (5 <= media < 7)\n");
            printf("4 - Exibir nao aptos (media < 5)\n");
            printf("5 - Sair do menu\n");
            printf("Escolha uma opcao: ");
            scanf("%d", &opcao);

            switch (opcao) {
                case 1:
                    printf("\n--- TODAS AS MEDIAS ---\n");
                    for (int i = 0; i < qtd; i++)
                        printf("%s - Media: %.2f\n", alunos[i].nome, alunos[i].media);
                    break;

                case 2:
                    printf("\n--- ALUNOS APTOS (>= 7) ---\n");
                    for (int i = 0; i < qtd; i++)
                        if (alunos[i].media >= 7)
                            printf("%s - Media: %.2f\n", alunos[i].nome, alunos[i].media);
                    break;

                case 3:
                    printf("\n--- RESULTADO CONSIDERAVEL (5 a <7) ---\n");
                    for (int i = 0; i < qtd; i++)
                        if (alunos[i].media >= 5 && alunos[i].media < 7)
                            printf("%s - Media: %.2f\n", alunos[i].nome, alunos[i].media);
                    break;

                case 4:
                    printf("\n--- NAO APTOS (< 5) ---\n");
                    for (int i = 0; i < qtd; i++)
                        if (alunos[i].media < 5)
                            printf("%s - Media: %.2f\n", alunos[i].nome, alunos[i].media);
                    break;

                case 5:
                    printf("\nSaindo do menu...\n");
                    break;

                default:
                    printf("\nOpcao invalida, tente novamente!\n");
            }

        } while (opcao != 5);

        printf("\nDeseja utilizar o sistema novamente? (s/n): ");
        scanf(" %c", &repetir);

        printf("\n-------------------------------------\n\n");

    } while (repetir == 's' || repetir == 'S');

    printf("Sistema finalizado.\n");

    return 0;
}

