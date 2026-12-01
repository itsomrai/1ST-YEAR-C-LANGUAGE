#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    char c[100000];
    int len=0;
    fgets(c,sizeof(c),stdin);
    while(c[len]!='\0' && c[len]!='\n'){
        len++;
    }
    for(int i=len-1;i>=0;i--){
        printf("%c",c[i]);
    }
    return 0;
}
