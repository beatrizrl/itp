#include <stdio.h>
int meio(int a, int b, int aux1,int aux2){
while (aux1 % 2 != 0){
  aux1 = aux1 % 2;
  aux2 = aux1 + aux2;
  return aux2;
 }
 return aux2; // Return value when loop doesn't execute
}  

int amg(int a, int b, int aux1, int aux2){
 if (a == aux1 && b == aux2){
   return 1;
 }
  return 0;
}

int main(){
 int amg1, amg2;
  scanf ("%d %d", &amg1, &amg2);
  
  

  return 0;
}