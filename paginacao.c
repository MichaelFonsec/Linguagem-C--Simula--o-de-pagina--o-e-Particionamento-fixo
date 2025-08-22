#include <stdio.h>

typedef struct moldura
{
    int bv;
    char contentRAM;
} frame;

typedef struct pagina
{
    int bv;
    char contentDISCO;
    frame *pv;
} page;

frame RAM[2];
page DISCO[20];

int i, j;

int main()
{
    // inicialização da RAM

    for (j = 0; j < 2; j++)
    {
        RAM[j].bv = 0;
        RAM[j].contentRAM = 0;
    }

    for (i = 0; i < 20; i++)
    {
        // Paginação
        DISCO[i].contentDISCO = 'a' + i;
        DISCO[i].bv = 1;
        DISCO[i].pv = NULL;
        // Simulação que a Sa e a 10a paginas sao mais usadas então sobre na RAM
        if ((DISCO[i].contentDISCO == 'e') || (DISCO[i].contentDISCO == 'j'))
        {
            for (j = 0; j < 2; j++)
            {
                if (RAM[j].bv == 0)
                {
                    RAM[j].bv = 1;
                    DISCO[i].pv = &RAM[j]; // ponteiro do Disco tem endereço da RAM que guarda a pagina
                    RAM[j].contentRAM = DISCO[i].contentDISCO;
                    break;
                }
            }
            printf("Visualização Disco\n");
            for(i = 0; i < 20; i++)
            {
                printf("%d page [content:%c", i + 1, DISCO[i].contentDISCO);
                printf("BV:%d", DISCO[i].pv != NULL);
                printf(" RAM:%p]\n", (void *)DISCO[i].pv);
            }
            printf("Visualizacao RAM\n");
            for (j = 0; j < 2; j++)
            {
                printf("%d frame [content:%c", j + 1, RAM[j].contentRAM);
                printf("BV:%d]\n", RAM[j].bv);
            }
        }
    }

    return 0;
}