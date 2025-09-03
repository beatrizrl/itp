#include <stdio.h>
 int main() {
   int quantidade, total = 0;
   double preço, aux= 0.0;
   
   while (quantidade != -1)  {
     scanf ("%d" , &quantidade);
     if (quantidade == -1) break;
     scanf ("%lf" , &preço);
     aux = aux + (quantidade * preço);
     total = total + quantidade;
     printf("%d %.2f\n", total , aux);
     

   } 
   // -1 é o valor de saida
   printf("%d %.2f", total , aux);

   return 0;
 }

  

   