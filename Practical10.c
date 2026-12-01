#include<stdio.h>
int main(){
  char ch;
scanf(" %c", &ch);
(ch>='A' && ch<='Z')? printf("UPPERCASE\n"):
(ch>='a' && ch<='z')? printf("LOWERCASE\n"): printf("NEITHER UPPERCASE NOR LOWERCASE\n");
return 0;
}
