/*
2       4       6
8       10
12
*/

#include<stdio.h>
int main(){
  int i,j,k=2;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      printf("%d\t",k);
      k+=2;
    }
    printf("\n");
  }
  return 0;
}
