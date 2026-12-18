/*
1       1       1
2       2
3
*/

#include<stdio.h>
int main(){
  int i,j;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      printf("%d\t",i);
    }
    printf("\n");
  }
  return 0;
}
