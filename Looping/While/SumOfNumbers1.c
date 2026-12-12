//Sum of N Numbers

#include<stdio.h>
int main(){
  int i=1,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  while(i<=num){
    add = add+i;
    i++;
  }
  printf("Sum of N numbers = %d",add);
  return 0;
}
