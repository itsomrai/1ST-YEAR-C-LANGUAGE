#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int arr[1000];
    int ln;
    scanf("%d",&ln);
    int count=0;
    for(int i=0;i<ln;i++){
        scanf("%d",&arr[i]);
    }    
    for(int i=0;i<ln;i++){
        int seen=0;
        for(int j=0;j<i;j++){
        if(arr[i]==arr[j]){
            seen=1;
            break;
        }
        }
        if(seen==0){
            count++;
        }
    }    
    printf("%d",count);
    
    return 0;
}
