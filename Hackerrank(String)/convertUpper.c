#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    char ch[10000];
    int len=0;
    fgets(ch,sizeof(ch),stdin);
    while(ch[len]!='\0'&& ch[len]!='\n'){
        if(ch[len]>='a' && ch[len]<='z'){
            ch[len]-=32;
        }
        len++;
    }   
    ch[len]='\0';
    printf("%s",ch);
    return 0;
}
