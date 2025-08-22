#include <stdio.h>
#include <string.h>

// Estrutura que representa uma partição da RAM
typedef struct
{
    unsigned int bv;   // "bit de validade" -> indica se a partição está vazia (0) ou ocupada (1)
    char processo[20]; // Nome do processo (até 19 caracteres + '\0')
} particao;

// Criamos uma RAM simulada com 10 partições
particao RAM[10];

int main()
{
    int i;

    // ============================
    // Inicialização da RAM
    // ============================
    for (i = 0; i < 10; i++)
    {
        RAM[i].bv = 0;              // Marca como vazia
        strcpy(RAM[i].processo, ""); // Inicializa string vazia
    }

    // ============================
    // Primeira alocação de processos
    // ============================
    for (i = 0; i < 10; i++)
    {
        if (RAM[i].bv == 0) // Se a partição está livre
        {
            printf("Digite um processo para a partição %d: ", i + 1);
            scanf("%19s", RAM[i].processo); // Lê string (máx. 19 caracteres)
            RAM[i].bv = 1; // Marca como ocupada
        }
    }

    // ============================
    // Simulação do processador finalizando processos
    // ============================
    // Finaliza o 3º processo
    strcpy(RAM[2].processo, ""); // Limpa o nome do processo
    RAM[2].bv = 0;               // Marca como livre
    printf("\n3o Processo finalizado\n");

    // Finaliza o 9º processo
    strcpy(RAM[8].processo, "");
    RAM[8].bv = 0;
    printf("9o Processo finalizado\n");

    // ============================
    // Visualização da RAM atual
    // ============================
    printf("\nStatus da RAM (após finalização de processos):\n");
    for (i = 0; i < 10; i++)
    {
        printf("%2da Partição da RAM: [%d][%s]\n", i + 1, RAM[i].bv, RAM[i].processo);
    }

    // ============================
    // Nova alocação (reutilizando espaços livres)
    // ============================
    for (i = 0; i < 10; i++)
    {
        if (RAM[i].bv == 0) // Se a partição está livre
        {
            printf("\nDigite um processo para a partição %d: ", i + 1);
            scanf("%19s", RAM[i].processo);
            RAM[i].bv = 1;
        }
    }

    // ============================
    // Visualização final da RAM
    // ============================
    printf("\nStatus final da RAM:\n");
    for (i = 0; i < 10; i++)
    {
        printf("%2da Partição da RAM: [%d][%s]\n", i + 1, RAM[i].bv, RAM[i].processo);
    }

    return 0;
}
