#include<stdio.h>
int main(){
  int year;
scanf("%d", &year);
((year%4==0 && year%100!=0)|| (year%400==0))?
printf("%d IS A LEAP YEAR\n", year):
printf("%d IS NOT A LEAP YEAR\n", year);
return 0;
}
