#include <stdio.h>
int main(){
int x , v1, v2, aux = 0;
  scanf("%d %d %d", &x, &v1, &v2);
  if (v2 > v1){
    printf("impossivel");
  }
  else {
    aux = v1 * v2;
  printf("%ds", x); 
  }

  return 0;
}