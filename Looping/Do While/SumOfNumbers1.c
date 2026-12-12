//Sum of N Numbers

#include<stdio.h>
int main(){
  int i=1,num,add=0;
  printf("Enter number:");
  scanf("%d",&num);
  
  do{
    add = add+i;
    i++;
  }
  while(i<=num);
  printf("Sum of N numbers = %d",add);
  return 0;
}
