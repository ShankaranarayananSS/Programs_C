/*
2       4       6
8       10      12
14      16      18
*/

#include<stdio.h>
int main(){
  int i=1,j,k=2;
  while(i<=3){
    j=1;
    while(j<=3){
      printf("%d\t",k);
      k+=2;
      j++;
    }
    printf("\n");
    i++;
  }
  return 0;
}
