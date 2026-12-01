//Biggest of Three Numbers

#include<stdio.h>
int main(){
  int n1,n2,n3;
  printf("Enter number-1:");
  scanf("%d",&n1);
  printf("Enter number-2:");
  scanf("%d",&n2);
  printf("Enter number-3:");
  scanf("%d",&n3);
  
  if(n1==n2 && n1==n3){
    printf("All three are same");
  }else if(n1>=n2 && n1>=n3){
    printf("%d is bigger than %d and %d",n1,n2,n3);
  }else if(n2>=n1 && n2>=n3){
    printf("%d is bigger than %d and %d",n2,n1,n3);
  }else{
    printf("%d is bigger than %d and %d",n3,n1,n2);
  }
  return 0;
}
