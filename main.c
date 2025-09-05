#include <stdio.h>
#include <stdlib.h>
#include <time.h>    
int main() {
   int escolha_humano;
    

    // pedir para o usuario digitar um numero de 1 a 3 

    printf("digite um numero de 1 a 3\n");
        scanf("%d", &escolha_humano);
   

    // mostrar resultado

     switch (escolha_humano) {
         case 1: printf("\n papel");
                 break;
         case 2: printf("\n pedra");
                 break;
         case 3: printf("\n tesoura");
                 break;
     }
 
    srand( time(NULL) );
    
    int escolha_computador = rand() % 3 + 1;
    printf(" A Maquina superiora escolheu\n");
    printf("%d", escolha_computador);

      switch (escolha_computador) {
        case 1: printf("\n papel");
                 break;
         case 2: printf("\n pedra");
                 break;
         case 3: printf("\n tesoura");
                 break;
             default : printf("matar todo mundo!");
         }

    if ( ((escolha_humano == 3) && ( escolha_computador == 1 )) ||
        ((escolha_humano == 1) && ( escolha_computador == 2 )) ||
        ((escolha_humano == 2) && ( escolha_computador == 3 )) ) {
           printf(" humano venceu!\n");
            printf(" a humanidade sobrevive, por enquanto!\n");
    } else if (escolha_humano == escolha_computador) {
      printf(" empate!\n");
      printf(" a humanidade sobrevive, por enquanto!\n");
    }else{
    printf(" a maquina venceu");
    
    }
    
        return 0;
}
