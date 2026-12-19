/*
1       1       1
2       2       2
3       3       3
*/

#include<stdio.h>
int main(){
  int i=1,j;
  while(i<=3){
    j=1;
    while(j<=3){
      printf("%d\t",i);
      j++;
    }
    printf("\n");
    i++;
  }
  return 0;
}
