#include <stdio.h>

int main(){
    printf("teste Word\n");

    int* p, acm =35;
    p = &acm; 
    printf("%d\n", *p);// recebe o endereço de acm


// Atribuição de Ponteiros

printf("Atribuicao de Ponteiros:\n" );
int x=8, *p1, *p2;
p1 = &x;
p2 = p1;
printf("%d\n", x);
printf("%d\n", *p1);
printf("%d\n", *p2);


//Aritmetica de Ponteiros

printf("Aritmetica de Ponteiros:\n");
int *b;

b++; // incrementa o ponteiro em 4 bytes

b--; // decrementa o ponteiro em 4 bytes

printf("Exemplo1:%d\n",b= b + 2); // incrementa o ponteiro em 12 bytes

int *n, num=1, num2;
n = &num;
num = *n+1;

num2 = *&num;
printf("Exemplo2:%d\n", num2);

//Comparação de Ponteiros

printf("Comparacao de Ponteiros:\n");
int *p4, *p5, a = 10;
p4 = &a;
p5= p4;
if(p4 == p5){
    printf("Os ponteiros sao iguais\n");
} else{
    printf("Os ponteiros sao diferentes\n");
}
return 0;
}
