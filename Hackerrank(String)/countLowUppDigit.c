#include <stdio.h>
int main()
{
char c[1000];
int len=0;
int lower=0;
int upper=0;
int digit=0;
scanf("%[^\n]",c);
while(c[len]!='\0' && c[len]!='\n'){
  if(c[len]>='a' && c[len]<='z'){
  lower++;
  }
  else if(c[len]>='A' && c[len]<='Z'){
  upper++;
  }
   else if(c[len]>='1' && c[len]<='9'){
    digit++;
  }
  len++;
}
printf("%d %d %d",upper,lower,digit);
return 0;
}