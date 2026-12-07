#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    int a;int sum=0,count=0;
    scanf("%d",&a);
    int val[a];
    for(int i=0;i<a;i++){
        scanf("%d",&val[i]);
        
    }  
    for(int i=0;i<a;i++){
       sum+=val[i]; 
    }  
    int avg=sum/a;
    for(int i=0;i<a;i++){
    if(val[i]>avg){
        count++;
    }
    }
    printf("%d",count);
    return 0;
}
