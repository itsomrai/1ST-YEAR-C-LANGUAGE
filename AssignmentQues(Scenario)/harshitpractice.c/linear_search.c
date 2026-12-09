#include<stdio.h>
int main(){
    int n,a[100],i,found=0,s;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Scearch any number :");
    scanf("%d",&s);
for(i=0;i<n;i++){
if(a[i]==s){
    printf("Element found at %d",i+1);
    found=1;
    break ;
}

}

if(found=0){
    printf("invalid");
}

}