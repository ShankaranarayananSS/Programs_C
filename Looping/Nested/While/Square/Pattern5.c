/*
1       3       5
7       9       11
13      15      17
*/

#include<stdio.h>
int main(){
  int i=1,j,k=1;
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
