#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    char c[1000];
    int len=0;
    int count=0;
    fgets(c,sizeof(c),stdin);
    char tar;
    scanf("%c",&tar);
    while(c[len]!='\0' && c[len]!='\n'){
        if(c[len]==tar){
            count++;
        }
        len++;
    } 
    printf("%d",count);
    return 0;
}
