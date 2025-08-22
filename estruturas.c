#include <stdio.h>

typedef float num_real;
typedef int medida;
typedef medida altura;

struct pessoa
{
    char nome[30];
    int idade;
} pai, mae, tio, irmao;

typedef struct
{
    int w;
    char q;
} Mystruct;

struct S
{
    int x;
    char y;
} e, f;

struct ponto
{
     int x;
     int y;
     struct ponto *p; 
};

struct retangulo
{
    struct ponto p1;
    struct ponto p2;
}ret;



altura alt = 20;
int x = 4, i;
int main(void)
{

    i = alt / x;

    e.x = 20;
    f.y = 'e';
    printf("f.y = %d, e.x = %d\n", f.y, e.x);

    printf("Operacao:\n");

    e.x = f.y * 2;
    f.y += 3;

    printf("e.x = %d, f.y = %c (%d)\n", e.x, f.y, f.y);

    // Acesso a Dados de Estruturas
    Mystruct b;
    b.w = 10;
    b.q = 'a';


    //Commposição
    ret.p1.x = 10;
    ret.p1.y = 10;
    ret.p2.x = 50;
    ret.p2.y = 20;



    int num = b.w;
    printf("Resultado da divisao: %d\n", i);
    printf("Valores da struct: w = %d, q = %c\n", b.w, b.q);
    return 0;
}
