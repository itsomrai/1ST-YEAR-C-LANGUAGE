#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

char c[100000];
int len=0;
scanf("%[^\n]",c);
while(c[len]!='\0' && c[len] !='\n'){
    if(c[len]>='A' && c[len]<='Z'){
        c[len]=c[len]+32;
    }
    len++;
}
printf("%s",c);
    return 0;
}
