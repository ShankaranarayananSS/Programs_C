//Odd or Even - Version 4

#include<stdio.h>
int main(){
  int num;
  printf("Enter number:");
  scanf("%d",&num);
  
  if(num%2!=0){
    printf("Odd");
  }else{
    printf("Even");
  }
  return 0;
}
