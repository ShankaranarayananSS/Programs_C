/*
1       2       3
4       5       6
7       8       9
*/

#include<stdio.h>
int main(){
  int i=1,j,k=1;
  while(i<=3){
    j=1;
    while(j<=3){
      printf("%d\t",k);
      k++;
      j++;
    }
    printf("\n");
    i++;
  }
  return 0;
}
