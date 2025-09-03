#include <stdio.h>
int main(){
int numero, count = 1;
  scanf("%d", &numero);
  
if (numero <= 0){
  printf("Você entrou com %d, tente de novo na próxima", numero);
}
else {
  for (int i = 1; i <= numero;i++){
    for (int j = 0; j < i; j++){
      //printar o triângulo de Floyd 
        printf("%2d ", count);
         count++;
        //printar o triângulo de Floy

    }
     printf("\n");

   }
}
 
  return 0;
}