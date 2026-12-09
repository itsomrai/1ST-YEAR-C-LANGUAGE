#include <stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int len=0;
    int count=0;
    scanf("%[^\n]",str);
while((str[len]!='\0' && str[len]!='\n')){

    len++;
}
printf("%d",len);

}

