#include<stdio.h>
int main(){
  int i=1,num;
  printf("Enter number:");
  scanf("%d",&num);
  
  printf("%d Tables:",num);
  while(i<=10){
    printf("\n%d x %d = %d",num,i,num*i);
    i++;
  }
  return 0;
}
