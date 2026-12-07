#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    char c[1000000];
    int n=0;
    fgets(c,sizeof(c),stdin);
    while(c[n]!='\0' && c[n]!='\n'){
        if(c[n]>='A' && c[n]<='Z')
        c[n]=c[n]+32;
        else if(c[n]>='a' && c[n]<='z')
        c[n]-=32;
        n++;
    }   
    printf("%s",c);
    return 0;
}
