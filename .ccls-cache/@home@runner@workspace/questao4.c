#include <stdio.h>
int main() {
 double atleta, max;
 int serie, aux = 0;
   //a primeira entrada do programa será o tempo máximo que o atleta pode ter alcançado para estar apto a competir.
 scanf("%lf", &max);
   while (atleta != -1){
      scanf("%lf", &atleta);
      if (atleta <= max && atleta != -1) {
         aux = aux + 1;
          //printf("AUXILIAR: %d\n", aux);
      } 
   }
   serie = aux/8;
   if ((aux%8) != 0){
      serie = serie +1;
   }
   printf("%d %d", aux, serie);
   //somente 8 atletas podem competir ao mesmo tempo, o que é chamado de série, de modo que uma competição pode ter uma ou mais séries.

   //Você deve desenvolver um programa para determinar quantas séries a prova de 100 metros rasos deve ter

  return 0;
}
