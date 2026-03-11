#include <stdio.h>

int main() {
  int A,B,C;
  scanf("%d",&A);
  scanf("%d",&B);
  scanf("%d",&C);

  if(A>=B && B>=C){
    printf("D");
  }else if (A<=B && B<=C){
    printf("C");
  }else if (A==B && B==C){
    printf("I");
  }else{
    printf("X");
  }
}
