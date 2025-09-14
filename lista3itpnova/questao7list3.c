#include <stdio.h>
#include <math.h>
int primo(int n){
  if (n < 2) return 1;
   for ( int i = 2; i <= pow(n,0.5); i++){
     if (n % i == 0){
       return 1;
     }
   }
   return 0;
}
int gemeos(int n){
  if ((primo(n) == 0 && primo(n+2) == 0) || (primo(n-2) == 0 && primo(n) == 0))
    return 1;
  else
    return 0;
}

int main(){
 int numero;
 scanf("%d", &numero);
  if (gemeos(numero) == 1){
    printf("Numero forma par de gemeos");
  }
  else{
    printf("Numero nao forma par de gemeos");
  }
  return 0;
}

