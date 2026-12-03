#include<stdio.h>
struct student{
  int roll;
  char name[10];
  float percent;
};
int main(){
  struct student s;
  printf("Enter your name:");
  scanf("%s",&s.name);
  printf("Enter roll no:");
  scanf("%d",&s.roll);
  printf("Enter percentage:");
  scanf("%f",&s.percent);
  
  printf("\nName = %s",s.name);
  printf("\nRoll No = %d",s.roll);
  printf("\nPercentage = %.2f",s.percent);
  return 0;
}
