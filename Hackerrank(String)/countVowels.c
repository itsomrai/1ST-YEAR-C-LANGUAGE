#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    char ch[10001];
    int len=0;
    int count=0;
       fgets(ch,sizeof(ch),stdin);
       while(ch[len]!='\0' && ch[len]!='\n'){
        if(ch[len]=='a' || ch[len]=='e'|| ch[len]=='i' || ch[len]=='o'|| ch[len]=='u'||ch[len]=='A' || ch[len]=='E'|| ch[len]=='I' || ch[len]=='O'|| ch[len]=='U'){
            count++;
        }
        len++;
       }
       printf("%d",count);
    return 0;
}
