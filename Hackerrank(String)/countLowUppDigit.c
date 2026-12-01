#include <stdio.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
      char c[1001];
      int lowCou=0;int upperCou=0;int digCo=0;
      int len=0;
      fgets(c,sizeof(c),stdin);
      while(c[len]!='\0' && c[len]!='\n'){
        if(c[len]>='a'&& c[len]<='z'){
            lowCou++;
        }
        if(c[len]>='A'&& c[len]<='Z'){
            upperCou++;
        }
          if(c[len]>='0'&& c[len]<='9'){
            digCo++;
        }
        len++;
      }
      printf("%d %d %d",upperCou,lowCou,digCo);
    return 0;
}
