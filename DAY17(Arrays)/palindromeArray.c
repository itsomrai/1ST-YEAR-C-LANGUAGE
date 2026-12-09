#include <stdio.h>
int main()
{
int n;
scanf("%d",&n);
int val[n];
int rev[n];
int isPalindrome=1;
for(int i=0;i<n;i++){
    scanf("%d",&val[i]);
}
for(int i=0;i<n/2;i++){
    if(val[i]!=val[n-1-i]){
        isPalindrome=0;
        break;
    }
}
if(isPalindrome){
    printf("Palindrome");
}
else{
    printf("NOt Palindrome");
}
return 0;
}