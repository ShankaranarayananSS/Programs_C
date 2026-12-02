//Odd or Even - Version 2

#include<stdio.h>
int main(){
  int num;
  printf("Enter number:");
  scanf("%d",&num);
  
  if(num%2==1){
    printf("Odd");
  }else{
    printf("Even");
  }
  return 0;
}
