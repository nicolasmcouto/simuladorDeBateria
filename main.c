#include <stdio.h>

int main() {

    int bateria = 100;
    int modo;
    int minutos;
    int consumo;

    while (bateria > 0) {

        printf("\nBateria atual: %d%%\n", bateria);
        printf("Escolha o modo de uso:\n");
        printf("1 - Assistindo video (-2%% por minuto)\n");
        printf("2 - Jogando (-3%% por minuto)\n");
        printf("3 - Musica (-1%% por minuto)\n");
        printf("Opcao: ");
        scanf("%d", &modo);

        printf("Quantos minutos usou? ");
        scanf("%d", &minutos);

        switch (modo) {

            case 1:
                consumo = minutos * 2;
                break;

            case 2:
                consumo = minutos * 3;
                break;

            case 3:
                consumo = minutos * 1;
                break;

            default:
                printf("Modo invalido!\n");
                continue;
        }

        bateria -= consumo;

        if (bateria < 0) {
            bateria = 0;
        }

        printf("Bateria restante: %d%%\n", bateria);

        if (bateria == 0) {
            printf("Bateria acabou!\n");
        }
    }

    return 0;
}