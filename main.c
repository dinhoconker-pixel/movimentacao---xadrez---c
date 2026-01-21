
#include <stdio.h>

/*
 Projeto: Movimentação das Peças de Xadrez
 Linguagem: C
 Curso: Análise e Desenvolvimento de Sistemas
 Instituição: Estácio
 Autor: Everaldo Filho
*/

void peao() {
    printf("\nPEÃO\n");
    printf("- Move 1 casa para frente\n");
    printf("- No primeiro movimento pode andar 2 casas\n");
    printf("- Captura na diagonal\n");
}

void torre() {
    printf("\nTORRE\n");
    printf("- Move-se em linha reta\n");
    printf("- Horizontal ou vertical\n");
}

void bispo() {
    printf("\nBISPO\n");
    printf("- Move-se apenas nas diagonais\n");
}

void cavalo() {
    printf("\nCAVALO\n");
    printf("- Movimento em L\n");
    printf("- Duas casas em uma direção e uma perpendicular\n");
}

void rainha() {
    printf("\nRAINHA\n");
    printf("- Combina os movimentos da Torre e do Bispo\n");
}

void rei() {
    printf("\nREI\n");
    printf("- Move-se apenas uma casa em qualquer direção\n");
}

int main() {
    int opcao;

    do {
        printf("\n====================================\n");
        printf(" MOVIMENTAÇÃO DAS PEÇAS DE XADREZ\n");
        printf("====================================\n");
        printf("1 - Peão\n");
        printf("2 - Torre\n");
        printf("3 - Bispo\n");
        printf("4 - Cavalo\n");
        printf("5 - Rainha\n");
        printf("6 - Rei\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: peao(); break;
            case 2: torre(); break;
            case 3: bispo(); break;
            case 4: cavalo(); break;
            case 5: rainha(); break;
            case 6: rei(); break;
            case 0: printf("\nPrograma finalizado.\n"); break;
            default: printf("\nOpção inválida!\n");
        }

    } while (opcao != 0);

    return 0;
}
