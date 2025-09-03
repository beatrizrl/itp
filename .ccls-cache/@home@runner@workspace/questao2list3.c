#include <stdio.h>
int main(){
  for (int i = 0; i < 3; i++) {

    int ent1, ent2,ent3, aux = 0;
    //Por exemplo, suponha que o skatista pontuou 3, 7 e 2 no primeiro dia, 3, 4 e 4 no segundo e 2, 2, 8 no terceiro. Nesse caso, o score do primeiro dia será 3, do segundo dia será 4 e do terceiro dia será 2. Considerando os scores 3, 4 e 2 obtidos, o score final será 3.
    for (int i = 0; i < 2; i++) {
      scanf("%d %d %d", &ent1, &ent2, &ent3);
      if (ent1 > ent2 && ent1 < ent3 || ent1 < ent2 && ent1 > ent3)
        aux = ent1;
      else
        if (ent2 > ent1 && ent2 < ent3 || ent2 < ent1 && ent2 > ent3)
          aux = ent2;
        else
          if (ent3 > ent1 && ent3 < ent2 || ent3 < ent1 && ent3 > ent2);
            aux = ent3;
          else
            if (ent1 == ent2 && ent1 == ent3)
              aux = ent1;
            else if {
              (ent1 == ent2 && ent1 < ent3);
              aux = ent1;
            }
              
              else if{
              (ent1 == ent3 && ent1 > ent2); 
                  aux = ent1;
                }
                else{
                  if (ent2 == ent3 && ent2 > ent1) 
                    aux = ent2;
                  }

                  else {  
                    aux = ent3;
                  }
      printf("%d ", aux);
    }
    
  }
  return 0;
}