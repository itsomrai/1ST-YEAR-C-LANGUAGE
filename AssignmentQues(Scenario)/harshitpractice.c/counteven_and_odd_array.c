#include<stdio.h>
int main(){
    int n,a[100],i;
    int even=0,odd=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        if(a[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
printf("even :%d\n",even);
printf("odd :%d",odd);
}