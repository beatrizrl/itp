#include <stdio.h>
int main(){
 int valor;  
 int vetorA[15], vetorB[15], vetorC[15], vetorD[15];
 int b_idx = 0, c_idx = 0, d_idx = 0;
  for (int i = 0; i < 15; i++){
    scanf("%d", &valor);
    vetorA[i] = valor;
  }
 for (int i = 0; i < 15; i++){
   if ((vetorA[i]%2) == 0){
     vetorB[i] = vetorA[i];
     b_idx++;
   }
   if ((vetorA[i]%3) == 0){
     vetorC[i] = vetorA[i];
     c_idx++;
   }
   else {
     vetorD[i] = vetorA[i];
     d_idx++;
   }
 }
  for (int i = 0; i < 15; i++){
    while ( i != 0){
      printf("B = %d\n",vetorB[i]);
      printf("C = %d\n",vetorC[i]);
      printf("D = %d\n",vetorD[i]);
    }
    break;
  }
  return 0;
}