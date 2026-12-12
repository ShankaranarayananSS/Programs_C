//Sum of N Even Numbers

#include<stdio.h>
int main(){
  int i=2,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  do{
    add = add+i;
    i+=2;
  }
  while(i<=num);
  printf("Sum of N even numbers = %d",add);
  return 0;
}
