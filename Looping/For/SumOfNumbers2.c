//Sum of N Odd Numbers

#include<stdio.h>
int main(){
  int i,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  for(i=1;i<=num;i+=2){
    add = add+i;
  }
  printf("Sum of N odd numbers = %d",add);
  return 0;
}
