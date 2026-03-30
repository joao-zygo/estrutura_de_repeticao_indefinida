/*Crie um menu de op¸c˜oes que deve ser exibido pelo menos uma vez. O usu´ario ter´a
as seguintes op¸c˜oes:
• 1 - somar
• 2 - subtrair
• 3 - multiplicar
• 4 - dividir
• 5 - sair
• Sempre que o usu´ario escolher uma op¸c˜ao, a opera¸c˜ao deve ser realizada e o
resultado deve ser exibido na tela. O usu´ario deve voltar ao menu depois de
visualizar o resultado da opera¸c˜ao e ter a op¸c˜ao de realizar uma outra opera¸c˜ao.
• O programa deve encerrar a execu¸c˜ao somente se o usu´ario escolher a op¸c˜ao
sair.
• Caso o usu´ario informe uma op¸c˜ao inv´alida, deve voltar ao menu para digitar
a op¸c˜ao novamente.*/

#include <stdio.h>

int main(){
    int opcao;
    float a, b, resultado;

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Somar\n");
        printf("2 - Subtrair\n");
        printf("3 - Multiplicar\n");
        printf("4 - Dividir\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao >= 1 && opcao <= 4){
            printf("Informe o primeiro numero: ");
            scanf("%f", &a);
            printf("Informe o segundo numero: ");
            scanf("%f", &b);
        }

        switch(opcao){
            case 1:
                resultado = a + b;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 2:
                resultado = a - b;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 3:
                resultado = a * b;
                printf("Resultado: %.2f\n", resultado);
                break;
            case 4:
                if (b == 0){
                    printf("Erro: divisao por zero!\n");
                } else {
                    resultado = a / b;
                    printf("Resultado: %.2f\n", resultado);
                }
                break;
            case 5:
                printf("Encerrando o programa...\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 5);

    return 0;
}