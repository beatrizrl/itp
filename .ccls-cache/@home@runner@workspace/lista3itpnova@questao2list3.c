#include <stdio.h>
int meio(int x,int y,int z){
  if (x >= y && y >= z || z >= y && y >= x){
    return y;
  }
  if (y >= x && x >= z || z >= x && x >= y){
    return x;
  }
  return z;
} 
int main(){
  int n1, n2,n3, variavel1, variavel2,variavel3,nota_a,nota_b; 
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel1 = meio(n1,n2,n3);
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel2 = meio(n1,n2,n3);
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel3 = meio(n1,n2,n3);
  nota_a= meio(variavel1,variavel2,variavel3);
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel1 = meio(n1,n2,n3);
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel2 = meio(n1,n2,n3);
  scanf("%d %d %d", &n1, &n2, &n3);
  variavel3 = meio(n1,n2,n3);
  nota_b = meio(variavel1,variavel2,variavel3);
  if (nota_a > nota_b){
    printf ("A");
  }
  else if (nota_b > nota_a){
    printf("B");
  }
  else {
    printf("empate");
  }
  



  
  return 0;
}