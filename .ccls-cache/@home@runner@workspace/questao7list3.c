#include <stdio.h>
int primo(int n){
 if (n < 2) return 0;
  for (int i = 2; i * i <= n; i++){
   if (n % i == 0){
     return 0;
   }
 }
   return 1;

  
}
int gemeos(int n){
  if (primo(n) == 0 && primo(n+2) == 0)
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

(((n % 2 == 0) && n != 2) || ((n % 3 == 0) && n != 3)){
   return 1;
 }