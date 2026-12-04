//Compound Interest = P * (1 + r/100)^n

#include<stdio.h>
#include<math.h>
int main(){
  float p,n,r,ci;
  printf("Enter Principle amount:");
  scanf("%f",&p);
  printf("Enter No of years:");
  scanf("%f",&n);
  printf("Enter Rate of percentage:");
  scanf("%f",&r);
  
  ci = p * pow((1+r/100),n);
  printf("Compound Interest = %.2f",ci);
  return 0;
}
