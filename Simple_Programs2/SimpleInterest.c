//Simple Interest = P * N * R / 100

#include<stdio.h>
int main(){
  float p,n,r,si;
  printf("Enter Principle amount:");
  scanf("%f",&p);
  printf("Enter No of years:");
  scanf("%f",&n);
  printf("Enter Rate of percentage:");
  scanf("%f",&r);
  
  si = p*n*r/100;
  printf("Simple Interest = %.2f",si);
  return 0;
}
