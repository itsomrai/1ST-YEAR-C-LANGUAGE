#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    char c[1000];
    int len=0;
       fgets(c,sizeof(c),stdin);
       while(c[len]!='\0' && c[len]!='\n'){
        len++;
       }
       for(int i=0;i<len/2;i++){
        if(c[i]!=c[len-1-i]){
            printf("NO");
            return 0;
        }
       }
       printf("YES");
    return 0;
}
