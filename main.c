// 28.12.26

#include <stdio.h>

enum OPCOES {
   SAIR,
   SOMAR,
   SUBTRAIR,
   MULTIPLICAR,
   DIVIDIR
};

int opcao = -1;

void menu();
void somar();
void subtrair();
void multiplicar();
void dividir();

int main() {

   while (opcao != SAIR) {
      menu();
      scanf("%d", &opcao);

      switch (opcao) {
         case SAIR:
            printf("Saindo...");
         break;

         case SOMAR:
            somar();
         break;

         case SUBTRAIR:
            subtrair();
         break;

         case MULTIPLICAR:
            multiplicar();
         break;

         case DIVIDIR:
            dividir();
         break;
      
         default:
            if (opcao != SAIR) {
               printf("Opção inválida");
            }
            
         break;
      }
   }
   
   printf("Programa encerrado.\n");


   return 0;
}

void menu() {
   printf("-------------------------\n");
   printf("|                       |\n");
   printf("|   1 - Soma            |\n");
   printf("|                       |\n");
   printf("|   2 - Subtrair.       |\n");
   printf("|                       |\n");
   printf("|   3 - Multiplicar.    |\n");
   printf("|                       |\n");
   printf("|   4 - Dividir.        |\n");
   printf("|                       |\n");
   printf("|   0 - Sair.           |\n");
   printf("|                       |\n");
   printf("-------------------------\n");
}

void somar() {
   int a, b;

   printf("Insira o valor do primeiro número: ");
   scanf("%d", &a);

   printf("Insira o valor do segundo número: ");
   scanf("%d", &b);

   printf("Resultado: %d\n\n", (a + b));
}

void subtrair() {
   int a, b;

   printf("Insira o valor do primeiro número: ");
   scanf("%d", &a);

   printf("Insira o valor do segundo número: ");
   scanf("%d", &b);

   printf("Resultado: %d\n\n", (a - b));
}

void multiplicar() {
   int a, b;

   printf("Insira o valor do primeiro número: ");
   scanf("%d", &a);

   printf("Insira o valor do segundo número: ");
   scanf("%d", &b);

   printf("Resultado: %d\n\n", (a * b));
}

void dividir() {
   int a, b;

   printf("Insira o valor do primeiro número: ");
   scanf("%d", &a);

   printf("Insira o valor do segundo número: ");
   scanf("%d", &b);

   printf("Resultado: %d\n\n", (a / b));
}

