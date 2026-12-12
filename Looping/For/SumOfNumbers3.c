//Sum of N Even Numbers

#include<stdio.h>
int main(){
  int i,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  for(i=2;i<=num;i+=2){
    add = add+i;
  }
  printf("Sum of N even numbers = %d",add);
  return 0;
}
