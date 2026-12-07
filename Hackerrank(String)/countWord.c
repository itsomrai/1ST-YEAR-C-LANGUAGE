#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    char c[10000];
    int len=0;
    int count=0;
    fgets(c,sizeof(c),stdin);
    while(c[len]!='\0' && c[len]!='\n'){
        if((c[len]!=' ')&& (c[len+1]==' ' || c[len +1]=='\0')){
            count++;
        }
        len++;
    }    
    printf("%d",count);
    return 0;
}
