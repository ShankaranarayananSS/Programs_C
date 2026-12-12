//Sum of N Odd Numbers

#include<stdio.h>
int main(){
  int i=1,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  do{
    add = add+i;
    i+=2;
  }
  while(i<=num);
  printf("Sum of N odd numbers = %d",add);
  return 0;
}
