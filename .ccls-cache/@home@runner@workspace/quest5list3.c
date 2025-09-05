#include <stdio.h>
#include <stdlib.h>
int meio(int aux1){
  int aux2 = 0;
  for (int i = 1; i <= aux1/2; i++){
    if (aux1 % i == 0){
      aux2 = aux2 + i;
    }
 }
 return aux2; // Return value when loop doesn't execute
}  

int amg(int a, int b){
  if (abs(a-meio(b)) <= 2 && abs(b-meio(a)) <= 2) {
   return 1;
 }
  return 0;
}

int main(){
 int amg1, amg2,final1;
  scanf ("%d %d", &amg1, &amg2);
  final1 = amg(amg1, amg2);
  printf("%d %d ", amg1, amg2);
  printf("%d %d ", meio(amg1), meio(amg2));
  if (final1 == 1){
    printf("S");
  }
  else {
    printf("N");
  }
  
  return 0;
}

