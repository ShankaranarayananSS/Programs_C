//Odd or Even - Version 3

#include<stdio.h>
int main(){
  int num;
  printf("Enter number:");
  scanf("%d",&num);
  
  if(num%2!=1){
    printf("Even");
  }else{
    printf("Odd");
  }
  return 0;
}
