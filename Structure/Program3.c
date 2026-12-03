#include<stdio.h>
struct student{
  int roll;
  char name[10];
  float percent;
};
int main(){
  struct student s1 = {101,"Arun",95};
  struct student s2 = {102,"Bala",55};
  struct student s3 = {103,"Ram",75};
  
  printf("ID\tName\tPercentage\n");
  printf("%d\t%s\t%.2f\n",s1.roll,s1.name,s1.percent);
  printf("%d\t%s\t%.2f\n",s2.roll,s2.name,s2.percent);
  printf("%d\t%s\t%.2f\n",s3.roll,s3.name,s3.percent);
  return 0;
}
