#include<stdio.h>
int main(){
  int a, b, c, d;
scanf("%d %d %d %d", &a, &b, &c, &d);
int code = (a*1000 + b*100 + c*10 + d);
printf("%d\n", code);
return 0;
}
