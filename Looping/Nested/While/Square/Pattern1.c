/*
$       $       $
$       $       $
$       $       $
*/

#include<stdio.h>
int main(){
  int i=1,j;
  while(i<=3){
    j=1;
    while(j<=3){
      printf("$\t");
      j++;
    }
    printf("\n");
    i++;
  }
  return 0;
}
