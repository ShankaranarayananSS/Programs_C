/*
1       2       3
4       5
6
*/

#include<stdio.h>
int main(){
  int i,j,k=1;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      printf("%d\t",k);
      k++;
    }
    printf("\n");
  }
  return 0;
}
